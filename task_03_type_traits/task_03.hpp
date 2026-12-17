#pragma once

#include <optional>
#include <ranges>
#include <string>
#include <type_traits>
#include <vector>

// TODO: Implement IsOwner type trait, IsOwner_v variable template and use it in a use_without_memory_leak function

template <typename T>
struct IsOwningPointer : std::false_type
{};

template <typename T>
inline constexpr bool IsOwningPointer_v = false;

template <typename TPointer>
void use_without_memory_leak(TPointer ptr)
{
    if (ptr)
    {
        auto& value = *ptr;
        (void)value;
    }

    // prevent memory leak for raw pointers
}