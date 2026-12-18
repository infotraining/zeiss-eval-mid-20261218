#pragma once

#include <exception>
#include <functional>
#include <memory>
#include <stdexcept>
#include <type_traits>
#include <variant>

inline namespace MN
{ 
    template <typename... T>
    struct Visitor : T...
    {
        using T::operator()...;
    };

    template <typename... T>
    Visitor(T...) -> Visitor<T...>;

    template <typename TFunc>
    class PackagedFunction
    {
        using TResult = std::remove_cvref_t<std::invoke_result_t<TFunc>>;

        std::function<TResult()> func_;
        std::variant<std::monostate, TResult, std::exception_ptr> result_;
    public:
        explicit PackagedFunction(TFunc func)
            : func_(std::move(func))
        { }

        void run()
        {
            try
            {
                result_ = func_();
            }
            catch (...)
            {
                result_ = std::current_exception();
            }
        }

        TResult get()
        {
            return std::visit(
                Visitor{
                    [](std::monostate) -> TResult {
                        throw std::logic_error("PackagedFunction::get() called before run()");
                    },
                    [](const TResult& value) -> TResult {
                        return value;
                    },
                    [](const std::exception_ptr& eptr) -> TResult {
                        std::rethrow_exception(eptr);
                    }},
                result_);
        }
    };
}