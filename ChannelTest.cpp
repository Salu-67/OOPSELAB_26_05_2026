#include <gtest/gtest.h>
#include <vector>
#include <chrono>
#include "Channel.h"

// my test
struct ChannelTestingEnvironment : public ::testing::Test
{
    std::vector<double> test_inputs{ 1., 2., 3., 4., 1.5, 1.99, 2.5, 3.5, 4.5, 4.99 };
    int adc_bits{ 16 };
    std::chrono::milliseconds sampling_rate{ 100 };
    double min_v{ -5. };
    double max_v{ 5. };
    double scalar_sensitivity{ 1. };
    double threshold_level{ 2. };

    ADC<unsigned short, 4> hardware_adc{ adc_bits, sampling_rate, min_v, max_v, scalar_sensitivity, threshold_level };
    Channel<unsigned short, 4> testing_channel{ hardware_adc };
};

//  Verification of Component Initialization
TEST_F(ChannelTestingEnvironment, VerifyComponentInitialization)
{
    auto& target = testing_channel.get_adc();
    EXPECT_EQ(adc_bits, target.bits);
    EXPECT_EQ(sampling_rate, target.clock_rate);
    EXPECT_EQ(min_v, target.rangeMin);
    EXPECT_EQ(max_v, target.rangeMax);
    EXPECT_EQ(scalar_sensitivity, target.sensitivity);
    EXPECT_EQ(threshold_level, target.trigger_level);
}

// Process Inputs Up To Capacity Limit
TEST_F(ChannelTestingEnvironment, ProcessInputsUpToCapacity)
{
    size_t active_count = testing_channel.run(test_inputs);
    EXPECT_EQ(4, active_count);
    EXPECT_EQ(4, testing_channel.get_adc().samples.size());
}

// Retrieve Evaluated Dataset Values
TEST_F(ChannelTestingEnvironment, RetrieveEvaluatedDataset)
{
    testing_channel.run(test_inputs);
    std::vector<double> calculated_metrics = testing_channel.get_values();

    ASSERT_EQ(4, calculated_metrics.size());
    EXPECT_NEAR(3.0, calculated_metrics.at(0), 0.01);
    EXPECT_NEAR(4.0, calculated_metrics.at(1), 0.01);
    EXPECT_NEAR(2.5, calculated_metrics.at(2), 0.01);
    EXPECT_NEAR(3.5, calculated_metrics.at(3), 0.01);
}

// for compring String Formatting Representations
TEST_F(ChannelTestingEnvironment, CompareTextRepresentations)
{
    std::string pipeline_string = testing_channel.to_string();
    EXPECT_EQ(testing_channel.get_adc().to_string(), pipeline_string);
}

//  Enforce Boundary Value Clamping Behavior
TEST_F(ChannelTestingEnvironment, EnforceBoundaryClamping)
{
    auto& core_unit = testing_channel.get_adc();
    EXPECT_EQ(core_unit.convert(min_v), core_unit.convert(min_v - 2.5));
    EXPECT_EQ(core_unit.convert(max_v), core_unit.convert(max_v + 2.5));
}

//  Discard Sub-Threshold Signals Automatically
TEST_F(ChannelTestingEnvironment, DiscardSubThresholdSignals)
{
    std::vector<double> suppressed_signals{ -2.0, 0.0, 1.5, 2.0 };
    size_t items_added = testing_channel.get_adc().read_input(suppressed_signals);

    EXPECT_EQ(0, items_added);
    EXPECT_EQ(0, testing_channel.get_adc().samples.size());
}

// for comompute True Quantity Value Metrics
TEST_F(ChannelTestingEnvironment, ComputeTrueQuantityValue)
{
    std::vector<double> baseline{ 3.0 };
    testing_channel.get_adc().read_input(baseline);
    EXPECT_NEAR(3.0, testing_channel.get_adc().value(0), 0.01);
}
