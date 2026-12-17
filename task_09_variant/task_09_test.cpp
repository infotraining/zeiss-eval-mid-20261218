#include <gtest/gtest.h>
#include <memory>
#include <stdexcept>

#ifdef USE_SOLUTION
#include "task_09_solution.hpp"
using namespace Solution;
#else
#include "task_09.hpp"
#endif


TEST(VisitorTests, PackagedFunction_Get_WhenNotRunThrowsLogicError)
{
    PackagedFunction func([]() -> int { return 42; });

    EXPECT_THROW(func.get(), std::logic_error);
}

TEST(VisitorTests, PackagedFunction_Get_WhenRunReturnsValue)
{
    PackagedFunction func([]() -> int { return 42; });
    func.run();

    EXPECT_EQ(func.get(), 42);
}

TEST(VisitorTests, PackagedFunction_Get_WhenRunThrowsException)
{
    PackagedFunction func([]() -> int { throw std::runtime_error("error"); });
    func.run();

    EXPECT_THROW(func.get(), std::runtime_error);
}

