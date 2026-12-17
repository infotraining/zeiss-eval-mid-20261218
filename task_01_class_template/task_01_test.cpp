#include <array>
#include <deque>
#include <gtest/gtest.h>
#include <string>
#include <vector>

#ifdef USE_SOLUTION
#include "task_01_solution.hpp"
using namespace Solution;
#else
#include "task_01.hpp"
#endif

TEST(GenericAlgorithmsTest_Solution, ValueSeries_StoresPrimitiveTypes)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<int> integers;
    // integers.add(3);
    // integers.add(7);
    // EXPECT_EQ(integers.size(), 2u);
    // EXPECT_EQ(integers.values(), (std::vector<int>{3, 7}));

    // ValueSeries<double> decimals;
    // decimals.add(1.5);
    // EXPECT_EQ(decimals.values(), (std::vector<double>{1.5}));
}

TEST(GenericAlgorithmsTest_Solution, ValueSeries_StoresStrings)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<std::string> strings;

    // // adding lvalue
    // std::string s = "hello";
    // strings.add(s);

    // // adding rvalue
    // strings.add("world");

    // // adding via emplace
    // strings.emplace(3, '!');
    // EXPECT_EQ(strings.size(), 3u);
    // EXPECT_EQ(strings.values(), (std::vector<std::string>{"hello", "world", "!!!"}));
}

TEST(GenericAlgorithmsTest_Solution, ValueSeries_StoresCustomTypes)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<Person> people;

    // // adding lvalue
    // Person alice("Alice", 30);
    // people.add(alice);

    // // adding rvalue
    // people.add(Person("Bob", 25));

    // // adding via emplace
    // people.emplace("Charlie", 40);

    // EXPECT_EQ(people.size(), 3u);
    // EXPECT_EQ(people.values(), (std::vector{alice, Person("Bob", 25), Person("Charlie", 40)}));
}

TEST(GenericAlgorithmsTest_Solution, ValueSeries_Equality)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<int> series1;
    // series1.add(1);
    // series1.add(2);

    // ValueSeries<int> series2;
    // series2.add(1);
    // series2.add(2);

    // EXPECT_TRUE(series1 == series2);
}

TEST(GenericAlgorithmsTest_Solution, ValueSeries_Inequality)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<int> series1;
    // series1.add(1);
    // series1.add(2);

    // ValueSeries<int> series2;
    // series2.add(1);
    // series2.add(3);

    // EXPECT_FALSE(series1 == series2);
}

TEST(GenericAlgorithmsTest_Solution, ValueSeries_EqualityWithOtherRanges)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ValueSeries<int> series;
    // series.add(1);
    // series.add(2);

    // std::vector<int> vec{1, 2};
    // EXPECT_TRUE(series == vec);

    // std::deque<int> deq{1, 2};
    // EXPECT_TRUE(series == deq);

    // std::array<int, 2> arr{1, 2};
    // EXPECT_TRUE(series == arr);
}