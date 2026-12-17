#include <atomic>
#include <gtest/gtest.h>
#include <latch>
#include <stdexcept>
#include <thread>

#ifdef USE_SOLUTION
#include "task_07_solution.hpp"
using namespace Solution;
#else
#include "task_07.hpp"
#endif

TEST(ProducerConsumerTest, ProducesAndConsumesData)
{
    FAIL(); // Remove this line and uncomment the following code to enable the test

    // ProducerConsumer pc;

    // std::thread producer([&pc]() { pc.produce_data(); });
    
    // std::thread consumer_1([&pc]() {
    //     std::intmax_t sum = pc.consume_data();
    //     EXPECT_EQ(sum, 285); // Sum of squares from 0 to 9
    // });
    
    // std::thread consumer_2([&pc]() {
    //     std::intmax_t sum = pc.consume_data();
    //     EXPECT_EQ(sum, 285); // Sum of squares from 0 to 9
    // });
    
    // producer.join();
    // consumer_1.join();
    // consumer_2.join();
}