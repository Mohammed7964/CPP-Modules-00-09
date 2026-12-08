#ifndef Cat_HPP 
#define Cat_HPP

#include <iostream>
#include "Animal.hpp"
#include "Brain.hpp"
class Cat : public Animal
{
    private:
        Brain   *brainxx;
    public:
        Cat();
        ~Cat();
        Cat(const Cat& obj);
        Cat &operator=(const Cat& obj);
        void makeSound() const;
        void set_type(std::string n);
        std::string gettype(void) const;
};

#endif