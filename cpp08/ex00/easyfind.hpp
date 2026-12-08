#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <list>
class NotFound : public std::exception
{
        public:
            const char* what() const throw(){
                return  "Not Found !!!";
            }
};

template<typename T> 
typename T::iterator easyfind(T &container, int value)
{
    typename T::iterator it = std::find(container.begin(), container.end(), value);
    if (it == container.end())
        throw NotFound();
    return it;
}

#endif