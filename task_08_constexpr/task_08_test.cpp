#include <gtest/gtest.h>
#include <memory>
#include <string>
#include <vector>

#ifdef USE_SOLUTION
#include "task_08_solution.hpp"
using namespace Solution;
#else
#include "task_08.hpp"
#endif

TEST(ConstexprTest, FibonacciLookupTable)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // static_assert(fibonacci_lookup_table[0] == 0);
    // static_assert(fibonacci_lookup_table[1] == 1);
    // static_assert(fibonacci_lookup_table[2] == 1);
    // static_assert(fibonacci_lookup_table[3] == 2);
    // static_assert(fibonacci_lookup_table[4] == 3);
    // static_assert(fibonacci_lookup_table[5] == 5);
    // static_assert(fibonacci_lookup_table[6] == 8);
    // static_assert(fibonacci_lookup_table[7] == 13);
    // static_assert(fibonacci_lookup_table[8] == 21);
    // static_assert(fibonacci_lookup_table[9] == 34);
}

TEST(ConstexprTest, FastFibonacci)
{
    FAIL() << "Remove this line and uncomment the test cases.";

    // static_assert(fast_fibonacci(0) == 0);
    // static_assert(fast_fibonacci(1) == 1);
    // static_assert(fast_fibonacci(2) == 1);
    // static_assert(fast_fibonacci(3) == 2);
    // static_assert(fast_fibonacci(4) == 3);
    // static_assert(fast_fibonacci(5) == 5);
    // static_assert(fast_fibonacci(6) == 8);
    // static_assert(fast_fibonacci(7) == 13);
    // static_assert(fast_fibonacci(8) == 21);
    // static_assert(fast_fibonacci(9) == 34);

    // std::uintmax_t runtime_value = fast_fibonacci(8);
    // EXPECT_EQ(runtime_value, 21);

    // runtime_value = fast_fibonacci(15);
    // EXPECT_EQ(runtime_value, 610);
}