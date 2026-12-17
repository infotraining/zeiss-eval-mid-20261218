#pragma once

#include <memory>
#include <string>
#include <vector>
#include <array>

inline std::uintmax_t fibonacci(std::uintmax_t n)
{
    if (n == 0 || n == 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

template <size_t N>
std::array<std::uintmax_t, N> create_fibonacci_lookup_table()
{
}

inline std::array<std::uintmax_t, 10> fibonacci_lookup_table;

inline std::uintmax_t fast_fibonacci(std::uintmax_t n)
{
    return fibonacci(n);
}