#include <gtest/gtest.h>
#include <vector>

#ifdef USE_SOLUTION
#include "task_03_solution.hpp"
using namespace Solution;
#else
#include "task_03.hpp"
#endif

TEST(IsOwningPointerTest, RawPointers)
{
    FAIL() << "Remove this line and uncomment the test";

    // EXPECT_FALSE(IsOwner_v<int*>);
    // EXPECT_FALSE(IsOwner_v<const int*>);
}

TEST(IsOwningPointerTest, UniquePtr)
{
    EXPECT_TRUE(IsOwningPointer_v<std::unique_ptr<int>>);
    EXPECT_TRUE(IsOwningPointer_v<std::unique_ptr<double>>);
}

TEST(IsOwningPointerTest, SharedPtr)
{
    EXPECT_TRUE(IsOwningPointer_v<std::shared_ptr<int>>);
    EXPECT_TRUE(IsOwningPointer_v<std::shared_ptr<double>>);
}

TEST(IsOwningPointerTest, ConstUniquePtr)
{
    EXPECT_TRUE(IsOwningPointer_v<std::unique_ptr<const int>>);
    EXPECT_TRUE(IsOwningPointer_v<std::unique_ptr<const double>>);
}

TEST(IsOwningPointerTest, ConstSharedPtr)
{
    EXPECT_TRUE(IsOwningPointer_v<std::shared_ptr<const int>>);
    EXPECT_TRUE(IsOwningPointer_v<std::shared_ptr<const double>>);
}

////////////////////////////////////////////////////////////////////////////

struct DestructorRecorder
{
    bool& destroyed;
    explicit DestructorRecorder(bool& destroyed)
        : destroyed(destroyed)
    { }
    DestructorRecorder(const DestructorRecorder&) = delete;
    DestructorRecorder& operator=(const DestructorRecorder&) = delete;
    ~DestructorRecorder() { destroyed = true; }
};

TEST(UseWithoutMemoryLeak, RawPointer)
{
    bool destroyed = false;
    {
        auto recorder = new DestructorRecorder(destroyed);
        use_without_memory_leak(recorder);
    }
    EXPECT_TRUE(destroyed);
}

TEST(UseWithoutMemoryLeak, UniquePtr)
{
    FAIL() << "Remove this line and uncomment the test";

    // bool destroyed = false;
    // auto recorder = std::make_unique<DestructorRecorder>(destroyed);
    // use_without_memory_leak(std::move(recorder));

    // EXPECT_TRUE(destroyed);
}

TEST(UseWithoutMemoryLeak, SharedPtr)
{
    FAIL() << "Remove this line and uncomment the test";

    // bool destroyed = false;
    // auto recorder = std::make_shared<DestructorRecorder>(destroyed);
    // use_without_memory_leak(std::move(recorder));
    // EXPECT_TRUE(destroyed);
}
