#ifndef NODE_H
#define NODE_H

#include <QObject>
#include <QDebug>
#include <string>
#include <vector>
#include <functional>
#include <sstream>

struct Data {
    std::string data_type;
    std::vector<double> values;
};

Q_DECLARE_METATYPE(Data)

class Node : public QObject {
    Q_OBJECT

public:
    explicit Node(QObject *parent,
                  const QString &name,
                  std::function<Data(const Data&)> action)
        : QObject(parent), action(action)
    {
        setObjectName(name);
    }

    QString to_string() const {
        std::ostringstream oss;
        oss << "[" << objectName().toStdString() << "] "
            << "type=" << value.data_type << " values={";
        for (size_t i = 0; i < value.values.size(); ++i) {
            if (i > 0) oss << ", ";
            oss << value.values[i];
        }
        oss << "}";
        return QString::fromStdString(oss.str());
    }

public slots:
    void set_value(Data incoming) {
        std::ostringstream oss;
        oss << "type=" << incoming.data_type << " values {";
        for (size_t i = 0; i < incoming.values.size(); ++i) {
            if (i > 0) oss << ", ";
            oss << incoming.values[i];
        }
        oss << "}";
        qDebug().noquote() << objectName() << "processing "
                           << QString::fromStdString(oss.str());
        value = action(incoming);
        qDebug().noquote() << objectName() << "result:   " << to_string();
        emit value_changed(value);
    }

signals:
    void value_changed(Data newValue);
private:
    Data value;
    std::function<Data(const Data&)> action;
};
#endif