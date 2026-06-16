#ifndef SCALAR_HPP
#define SCALAR_HPP

#include <iostream>
#include <cmath>
#include <cstdlib>
#include <climits>
#include <iomanip>
#include <iomanip>
class ScalarConverter
{
    private:
        ScalarConverter();
        ~ScalarConverter();
        ScalarConverter(const ScalarConverter& other);
        ScalarConverter& operator=(const ScalarConverter& content);
    public:
        static void convert(const std::string& literal);
};
#endif