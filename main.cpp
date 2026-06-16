#include <QCoreApplication>
#include <QDebug>
#include "node.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    qRegisterMetaType<Data>("Data");

    // chain build

    // Generator passes data through unchanged
    Node *generator = new Node(nullptr, "Generator", [](const Data &d) -> Data {
        return d;
    });

    // Processor_1_1: multiplies all values by 2
    Node *proc_1_1 = new Node(generator, "Processor_1_1", [](const Data &d) -> Data {
        Data result = d;
        for (auto &v : result.values) v *= 2.0;
        return result;
    });

    // Processor_1_2: squares all values
    Node *proc_1_2 = new Node(proc_1_1, "Processor_1_2", [](const Data &d) -> Data {
        Data result = d;
        for (auto &v : result.values) v = v * v;
        return result;
    });

    // Processor_2_1: adds 10 to all values
    Node *proc_2_1 = new Node(generator, "Processor_2_1", [](const Data &d) -> Data {
        Data result = d;
        for (auto &v : result.values) v += 10.0;
        return result;
    });

    // Processor_2_2: negates all values
    Node *proc_2_2 = new Node(proc_2_1, "Processor_2_2", [](const Data &d) -> Data {
        Data result = d;
        for (auto &v : result.values) v = -v;
        return result;
    });

    //Connect signals

    // Chain 1
    QObject::connect(generator, &Node::value_changed, proc_1_1, &Node::set_value);
    QObject::connect(proc_1_1,  &Node::value_changed, proc_1_2, &Node::set_value);

    // Chain 2
    QObject::connect(generator, &Node::value_changed, proc_2_1, &Node::set_value);
    QObject::connect(proc_2_1,  &Node::value_changed, proc_2_2, &Node::set_value);

    // Test
    qDebug() << "Start chain with submitted input ";

    Data input;
    input.data_type = "measurements";
    input.values = {6.0, 7.0, 6.0, 7.0};

    generator->set_value(input);

    delete generator;
    return 0;
}