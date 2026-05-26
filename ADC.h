#pragma once

#include <string>
#include <vector>
#include <chrono>
#include <cmath>
#include <sstream>

template <typename T = short, int N = 1024>
struct ADC
{
    int bits;
    std::chrono::milliseconds clock_rate;
    double rangeMin, rangeMax;
    double sensitivity;
    double trigger_level;
    std::vector<T> samples;

public:
    T convert(double voltage)
    {
        if (voltage < rangeMin) { voltage = rangeMin; }
        if (voltage > rangeMax) { voltage = rangeMax; }

        const double quantization_levels = std::pow(2.0, bits) - 1.0;
        double normalized_scaling = (voltage - rangeMin) / (rangeMax - rangeMin);
        return static_cast<T>(std::round(normalized_scaling * quantization_levels));
    }

    size_t read_input(std::vector<double>& inputs)
    {
        size_t added_items = 0;
        for (const auto& voltage_val : inputs)
        {
            if (voltage_val > trigger_level && samples.size() < N)
            {
                samples.push_back(convert(voltage_val));
                added_items++;
            }
        }
        return added_items;
    }

    double value(size_t i)
    {
        const double quantization_levels = std::pow(2.0, bits) - 1.0;
        double resolution_step = (rangeMax - rangeMin) / quantization_levels;
        double voltage = rangeMin + (static_cast<double>(samples.at(i)) * resolution_step);
        return voltage * sensitivity;
    }

    std::vector<double> values()
    {
        std::vector<double> actual_values;
        actual_values.reserve(samples.size());
        for (size_t index = 0; index < samples.size(); ++index)
        {
            actual_values.push_back(value(index));
        }
        return actual_values;
    }

    std::string to_string()
    {
        std::stringstream output_stream;
        output_stream << "ADC System Details -> [Bits: " << bits
            << " | Range: " << rangeMin << "V to " << rangeMax
            << "V | Sensitivity: " << sensitivity
            << " | Trigger: " << trigger_level
            << "V | Tracked Samples: " << samples.size() << "]";
        return output_stream.str();
    }
};
