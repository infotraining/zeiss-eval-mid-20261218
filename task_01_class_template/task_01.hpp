#pragma once

#include <functional>
#include <string>
#include <type_traits>
#include <vector>

inline namespace JT
{
    template <typename T>
    class ValueSeries
    {
    public:
        void add(const T& value)
        {
            _container.push_back(value);
        }

        template <typename... Args>
        void emplace(Args&&... args)
        {
            _container.emplace_back(std::forward<Args>(args)...);
        }

        bool operator==(const ValueSeries& other) const
        {
            return _container == other._container;
        }

        uint8_t size() const
        {
            return static_cast<uint8_t>(_container.size());
        }

        std::vector<T> values() const
        {
            return _container;
        }

    private:
        std::vector<T> _container;
    };

    class Person
    {
    public:
        Person(std::string name, uint8_t age)
            : _name(std::move(name))
            , _age(age)
        { }

        bool operator==(const Person& other) const
        {
            return other._age == _age && other._name == _name;
        }

        std::string _name;
        uint8_t _age;
    };
} // namespace JT