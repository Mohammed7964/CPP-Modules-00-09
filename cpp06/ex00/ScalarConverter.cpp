#include "ScalarConverter.hpp"


ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& other) { (void) other; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& content) { (void) content; return (*this); }

ScalarConverter::~ScalarConverter() {}

static char type_char(const std::string& str)
{
    return (str.length() == 1 && !std::isdigit(str[0]));
}

static int type_int(const std::string& str)
{
    size_t j = 0;
    if (str[0] == '-' || str[0] == '+')
        j = 1;
    for (size_t i = j; i < str.length(); i++)
    {
        if (!std::isdigit(str[i]))
            return 0;
    }
    return 1;
}

static float type_float(const std::string& str)
{
    if (str[str.length() - 1] != 'f')
        return false;
    size_t j = 0;
    if (str[0] == '-' || str[0] == '+')
        j = 1;
    int count = 0;
    for (size_t i = j; i < str.length() - 1; i++)
    {
        if (str[i] == '.')
            count++;
        if (!std::isdigit(str[i]) && str[i] != '.')
            return false;
    }
    if (count != 1)
        return false;
    return true;
}

static int is_pseudo_literals(const std::string& str)
{
    if (str == "nan" || str == "nanf")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: nanf" << std::endl;
        std::cout << "double: nan" << std::endl;
        return 0;
    }
    if (str == "+inf" || str == "+inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: +inff" << std::endl;
        std::cout << "double: +inf" << std::endl;
        return 0;
    }
    if (str == "-inf" || str == "-inff")
    {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: -inff" << std::endl;
        std::cout << "double: -inf" << std::endl;
        return 0;
    }
    return 1;
}

static double type_double(const std::string& str)
{
    size_t j = 0;
    if (str[0] == '-' || str[0] == '+')
        j = 1;
    int count = 0;
    for (size_t i = j; i < str.length(); i++)
    {
        if (str[i] == '.')
            count++;
        if (!std::isdigit(str[i]) && str[i] != '.')
            return false;
    }
    if (count != 1)
        return false;
    return true;
}
static void print_char(double value)
{
    std::cout << "char: ";
    if (std::isnan(value) || value < 0 || value > 255)
        std::cout << "impossible" << std::endl;
    else if (!std::isprint(static_cast<int>(value)))
        std::cout << "Non displayable" << std::endl;
    else
        std::cout << "'" << static_cast<char>(value) << "'" << std::endl;
}
static void print_int(double value)
{
    std::cout << "int: ";
    if (std::isnan(value) || value < INT_MIN || value > INT_MAX)
        std::cout << "impossible" << std::endl;
    else
        std::cout << static_cast<int>(value) << std::endl;
}

static void print_float(double value)
{
    std::cout << "float: ";
    
    if (value - std::floor(value) == 0.0)
        std::cout << std::fixed << std::setprecision(1) << static_cast<float>(value) << "f" << std::endl;
    else
    {
        std::cout.unsetf(std::ios_base::floatfield);
        std::cout << std::setprecision(7) << static_cast<float>(value) << "f" << std::endl;
    }
}

static void print_double(double value)
{
    std::cout << "double: ";
    
    if (value - std::floor(value) == 0.0) 
        std::cout << std::fixed << std::setprecision(1) << value << std::endl;
    else
    {
        std::cout.unsetf(std::ios_base::floatfield);
        std::cout << std::setprecision(15) << value << std::endl;
    }
}
void ScalarConverter::convert(const std::string& literal)
{
    double value = 0.0;
    if (!is_pseudo_literals(literal))
        return ;
    else if (type_char(literal))
        value = static_cast<double>(literal[0]);
    else if (type_int(literal))
        value = std::strtod(literal.c_str(), NULL);
    else if (type_float(literal))
        value = static_cast<double>(std::atof(literal.c_str()));
    else if (type_double(literal))
        value = static_cast<double>(std::atof(literal.c_str()));
    else
    {
        std::cout << "Invalid literal, try again!" << std::endl;
        return ;
    }
    print_char(value);
    print_int(value);
    print_float(value);
    print_double(value);
}