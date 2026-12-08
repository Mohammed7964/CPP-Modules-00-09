#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <string>
#include <stack>
#include <list>
#include <cstdlib>

class RPN {
private:
    std::stack<int, std::list<int> > _stack;

public:
    RPN();
    RPN(const RPN &src);
    RPN &operator=(const RPN &rhs);
    ~RPN();

    void calculate(const std::string &expression);
};

#endif