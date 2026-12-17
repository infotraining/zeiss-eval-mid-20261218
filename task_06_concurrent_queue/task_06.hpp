#pragma once

#include <cstddef>
#include <optional>
#include <utility>
#include <deque>
#include <stdexcept>

inline void todo() { throw std::logic_error("Not implemented"); }

template <typename T>
class ConcurrentQueue
{
public:
    ConcurrentQueue() = default;

    bool push(T value)
    {
        (void)value;
        todo();
        return false;
    }
    
    std::optional<T> pop()
    {
        todo();
        return std::nullopt;
    }
    
    void close()
    {
        todo();
        (void)closed_;
    }

private:
    std::deque<T> queue_;
    bool closed_{false};
};
