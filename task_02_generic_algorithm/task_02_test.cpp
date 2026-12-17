#include <gtest/gtest.h>
#include <string>
#include <type_traits>

#ifdef USE_SOLUTION
#include "task_02_solution.hpp"
using namespace Solution;
#else
#include "task_02.hpp"
#endif

TEST(GenericAlgorithmsTest_Solution, FiltersAndTransformsWithLambdas)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // const std::vector<int> input{1, 2, 3, 4, 5, 6, 7, 9, 10};
    // const int minimum = 5;

    // const std::vector<std::string> output = filter_transform(
    //     input,
    //     [minimum](int value) { return value >= minimum; },
    //     [](int value) { return "item#" + std::to_string(value); });

    // EXPECT_EQ(output, (std::vector<std::string>{"item#5", "item#6", "item#7", "item#9", "item#10"}));
}

TEST(GenericAlgorithmsTest_Solution, EmptyInputProducesEmptyOutput)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // const std::vector<double> input;
    // const std::vector<int> output = filter_transform(input, [](double) { return true; }, [](double value) { return static_cast<int>(value); });
    
    // EXPECT_TRUE(output.empty());
}

TEST(GenericAlgorithmsTest_Solution, AllElementsFilteredOut)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // const std::vector<int> input{1, 2, 3, 4};
    // const std::vector<int> output = filter_transform(input, [](int value) { return value > 10; }, [](int value) { return value * 2; });

    // EXPECT_TRUE(output.empty());
}