#ifndef ITER_HPP
#define ITER_HPP
#include <iostream>


template <typename T, typename F>

void iter(T *array,const size_t len,F func)
{
    if (!array)
        return;

    size_t i = 0;
    while(i < len)
        func(array[i++]);
}

template <typename T>

void print(T const &str)
{
    std::cout << str << " ";
}

template <typename T>

void increment(T  &i)
{
	i++;
}

#endif