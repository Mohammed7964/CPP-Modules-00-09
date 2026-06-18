#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>
#include <exception>

template <typename T>
class Array
{
    private:
        T* _array;
        unsigned int _size;
    public:
        Array();
        Array(unsigned int n);
        Array(const Array& other);
        ~Array();
        class OutOfBoundsException : public std::exception
        {
            public:
            virtual const char* what() const throw()
            {
                return "Index out of bounds";
            }
        };
        Array &operator=(const Array& other);
        T& operator[](const unsigned int index);
        const T& operator[](unsigned int index) const;
        unsigned int size() const;
};

#include "Array.tpp"

#endif