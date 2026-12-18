#pragma once

#include <string>
#include <type_traits>
#include <utility>
#include <vector>

inline namespace JT
{
    template <typename T, typename Pred, typename Trans>
    auto filter_transform(const std::vector<T>& input, Pred predicate, Trans transform)
    {
        std::vector<std::invoke_result_t<Trans&, T&>> output;

        for (const T& value : input)
        {
            auto is_matching_pred = std::invoke(predicate, value);

            if (is_matching_pred)
            {
                output.emplace_back(std::invoke(transform, value));
            }
        }

        return output;
    }
} // namespace JT