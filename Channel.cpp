#include "Channel.h"

template <typename T, int N>
size_t Channel<T, N>::run(std::vector<double>& raw_inputs)
{
    return associated_adc.read_input(raw_inputs);
}

template <typename T, int N>
std::vector<double> Channel<T, N>::get_values()
{
    return associated_adc.values();
}

template <typename T, int N>
std::string Channel<T, N>::to_string()
{
    return associated_adc.to_string();
}
