#pragma once

#include <memory>
#include <vector>
#include <variant>
#include <functional>
#include <stdexcept>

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
            // TODO: Implement the get() method visiting a variant

            auto todo = []() { throw std::runtime_error("Unimplemented!!!"); }; 
            todo();

            return TResult{};
        }
    };

