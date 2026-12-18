#ifndef BOUNDED_ARRAY_HPP
#define BOUNDED_ARRAY_HPP

#include <cstddef>

#include <array>
#include <cstddef>
#include <initializer_list>

#include "compile_assert.h"

template<class T, std::size_t N>
class bounded_array {
    std::array<T, N> data;

public:
    constexpr bounded_array(std::initializer_list<T> init)
    {
        compile_assert(init.size() == N, "constructor needs all elements");


        auto it = init.begin();

        for (std::size_t i = 0; i < N; ++i)
            data[i] = *it++;
    }

    constexpr T & operator[](std::size_t i)
    {
        compile_assert(i < N, "operator[] err bounds");

        return data[i];
    }

    constexpr const T & operator[](std::size_t i) const
    {
        compile_assert(i < N, "const operator[] err bounds");
        return data[i];
    }

    constexpr std::size_t size() const
    {
        return N;
    }
};

#endif
