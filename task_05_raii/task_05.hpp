#pragma once

#include <functional>
#include <string>
#include <vector>

inline namespace MN
{
    class AtScopeExit
    {
    public:
        AtScopeExit(std::function<void()> func)
            : _func(std::move(func))
        { }

        AtScopeExit(const AtScopeExit&) = delete;
        AtScopeExit& operator=(const AtScopeExit&) = delete;

        ~AtScopeExit()
        {
            if (_func)
                _func();
        }

    private:
        std::function<void()> _func;
    };

    AtScopeExit at_scope_exit(auto&& func)
    {
        return AtScopeExit(std::forward<decltype(func)>(func));
    }
} // namespace MN