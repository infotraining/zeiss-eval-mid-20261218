#pragma once

#include <cstddef>
#include <functional>
#include <stop_token>
#include <utility>
#include <vector>
#include <atomic>
#include <numeric>
#include <ranges>
#include <thread>

inline namespace JT
{
    class ProducerConsumer
    {
    public:
        void produce_data()
        {
            // Produce some data
            auto data_v=  std::views::iota(0, 10) | std::views::transform([](int i) { return i * i; });
            data_.assign(data_v.begin(), data_v.end());
            _ready.store(true, std::memory_order_release);
            _ready.notify_all();
        }   

        std::intmax_t consume_data()
        {
            _ready.wait(false, std::memory_order_acquire);
            // Consume the data by calculating the sum of all elements
            std::intmax_t sum = std::accumulate(data_.begin(), data_.end(), std::intmax_t{0});
            return sum;
        }
    private:
        std::vector<int> data_;
        std::atomic_bool _ready = false;
    };
}