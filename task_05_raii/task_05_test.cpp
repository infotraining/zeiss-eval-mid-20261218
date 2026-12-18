#include <gtest/gtest.h>
#include <vector>

#ifdef USE_SOLUTION
#include "task_05_solution.hpp"
using namespace Solution;
#else
#include "task_05.hpp"
#endif

TEST(AtScopeExitTest, AtScopeExitExecutesGuardWhenScopeEnds)
{
    bool executed = false;

    {
        auto scope_guard = at_scope_exit([&executed] { executed = true; });
        EXPECT_FALSE(executed);
    }

    EXPECT_TRUE(executed);   
}

TEST(AtScopeExitTest, AtScopeExitDoesNotExecuteGuardBeforeScopeEnds)
{
    std::vector<int> values{1, 2, 3};

    {
        auto raii = at_scope_exit([&values, backup = values]() mutable {
            values.swap(backup);
        });

        values.push_back(4);
        values.push_back(5);
        values.erase(values.begin() + 1);

        EXPECT_EQ(values, (std::vector<int>{1, 3, 4, 5}));
    }

    EXPECT_EQ(values, (std::vector<int>{1, 2, 3}));
}                                   

TEST(AtScopeExitTest, UB)
{
    {
        int* ptr = new int(42);

        auto mem_guard = at_scope_exit([ptr] {
            delete ptr;
        });

        // auto evil_guard = mem_guard;

        if (ptr)
            std::cout << *ptr << std::endl;
    }
}