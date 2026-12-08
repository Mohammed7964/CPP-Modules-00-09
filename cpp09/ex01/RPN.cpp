#include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN &src) {
    *this = src;
}

RPN &RPN::operator=(const RPN &rhs) {
    if (this != &rhs) {
        this->_stack = rhs._stack;
    }
    return *this;
}

RPN::~RPN() {}

void RPN::calculate(const std::string &expression) {
    for (size_t i = 0; i < expression.length(); i++)
    {
        char c = expression[i];
        if (c == ' ') {
            continue;
        }
        else if (isdigit(c))
            _stack.push(c - '0');
        else if (c == '+' || c == '-' || c == '*' || c == '/')
        {
            if (_stack.size() < 2) {
                std::cerr << "Error" << std::endl;
                return;
            }
            int v2 = _stack.top();
            _stack.pop();
            int v1 = _stack.top();
            _stack.pop();
            if (c == '+') _stack.push(v1 + v2);
            else if (c == '-') _stack.push(v1 - v2);
            else if (c == '*') _stack.push(v1 * v2);
            else if (c == '/') {
                if (v2 == 0)
                {
                    std::cerr << "Error" << std::endl;
                    return;
                }
                _stack.push(v1 / v2);
            }
        }
        else {
            std::cerr << "Error" << std::endl;
            return;
        }
    }
    if (_stack.size() != 1) {
        std::cerr << "Error" << std::endl;
        return;
    }

    std::cout << _stack.top() << std::endl;
}
