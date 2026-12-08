#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstddef>

template <typename T, typename Func>
void iter(T *array, size_t const Length, Func c)
{
    if (!array) return;

    for (size_t i = 0; i < Length; i++) {
        c(array[i]);
    }
}

#endif