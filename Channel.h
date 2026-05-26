#pragma once

#include "ADC.h"

template <typename T = short, int N = 1024>
class Channel
{
    ADC<T, N>& associated_adc;

public:
    explicit Channel(ADC<T, N>& target_adc) : associated_adc(target_adc)
    {
    }

    virtual ~Channel() = default;
    virtual size_t run(std::vector<double>& inputs);
    virtual std::vector<double> get_values();
    virtual std::string to_string();

    virtual ADC<T, N>& get_adc()
    {
        return associated_adc;
    }
};

#include "Channel.cpp"
