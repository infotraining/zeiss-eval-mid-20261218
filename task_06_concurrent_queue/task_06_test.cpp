#include <gtest/gtest.h>

#include <chrono>
#include <future>
#include <optional>
#include <thread>
#include <latch>

#ifdef USE_SOLUTION
#include "task_06_solution.hpp"
using namespace Solution;
#else
#include "task_06.hpp"
#endif

using namespace std::chrono_literals;

TEST(ConcurrentQueueTest, PushesPopsAndDrainsAfterClose)
{
    ConcurrentQueue<int> queue;
    EXPECT_TRUE(queue.push(10));
    EXPECT_TRUE(queue.push(20));
    queue.close();
    EXPECT_FALSE(queue.push(30));
    EXPECT_EQ(queue.pop(), 10);
    EXPECT_EQ(queue.pop(), 20);
    EXPECT_EQ(queue.pop(), std::nullopt);
}

TEST(ConcurrentQueueTest, WhenEmptyPopBlocksWaitingForPush)
{
    ConcurrentQueue<int> queue;
    std::latch latch(1);
    auto result = std::async(std::launch::async, [&queue, &latch] { latch.count_down(); return queue.pop(); });
    latch.wait();
    EXPECT_EQ(result.wait_for(100ms), std::future_status::timeout);
    EXPECT_TRUE(queue.push(42));
    ASSERT_EQ(result.wait_for(1s), std::future_status::ready);
    EXPECT_EQ(result.get(), 42);
}

TEST(ConcurrentQueueTest, AfterClosePushFailsReturningFalse)
{
    ConcurrentQueue<int> queue;
    queue.close();
    EXPECT_FALSE(queue.push(10));
}

TEST(ConcurrentQueueTest, CloseWakesConsumersWaitingOnPop)
{
    ConcurrentQueue<int> queue;
    std::latch latch(1);
    auto result = std::async(std::launch::async, [&queue, &latch] { latch.count_down(); return queue.pop(); });
    latch.wait();
    queue.close();
    ASSERT_EQ(result.wait_for(1s), std::future_status::ready);
    EXPECT_EQ(result.get(), std::nullopt);
}
