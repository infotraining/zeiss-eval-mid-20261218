#pragma once

#include <memory>
#include <optional>
#include <ranges>
#include <string>
#include <type_traits>
#include <vector>

// TODO: Implement IsOwner type trait, IsOwner_v variable template and use it in a use_without_memory_leak function
inline namespace MN
{
    template <typename T>
    struct IsOwner : std::false_type
    {};

    template <typename T>
    struct IsOwner<std::unique_ptr<T>> : std::true_type
    {};

    template <typename T>
    struct IsOwner<std::shared_ptr<T>> : std::true_type
    {};

    template <typename T>
    inline constexpr bool IsOwner_v = IsOwner<T>::value;

    template <typename T>
    struct IsOwningPointer : IsOwner<T>
    {};

    template <typename T>
    inline constexpr bool IsOwningPointer_v = IsOwningPointer<T>::value;

    template <typename T>
    void use_without_memory_leak(T ptr)
    {
        if (ptr)
        {
            auto& value = *ptr;
            (void)value;
        }

        if constexpr (!IsOwningPointer_v<T>)
        {
            delete ptr;
        }
    }
}