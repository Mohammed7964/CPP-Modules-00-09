#include "Dog.hpp"

Dog::Dog() : Animal()
{
    std::cout << "Dog Default Constructor called" << std::endl;
    brainxy = new Brain();
    type = "Dog";
}
Dog::~Dog()
{
    delete brainxy;
    std::cout << "Dog Destructor called" << std::endl;
}
Dog::Dog(const Dog& obj) : Animal(obj)
{
    std::cout << "Dog copy Constructor called" << std::endl;
    brainxy = new Brain(*obj.brainxy);
}
Dog& Dog::operator=(const Dog& obj)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        Animal::operator=(obj);
        if (brainxy)
            delete brainxy;
        brainxy = new Brain(*obj.brainxy);
    }
    return *this;
}

void Dog::makeSound() const
{
    std::cout << "Dog sound" << std::endl;
}
void Dog::set_type(std::string n)
{
    type = n;
}
std::string Dog::gettype(void) const
{
    return type;
}