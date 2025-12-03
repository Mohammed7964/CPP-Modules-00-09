#include "Dog.hpp"

Dog::Dog() : AAnimal()
{
    std::cout << "Dog Default Constructor called" << std::endl;
    brainy = new Brain();
    type = "Dog";
}
Dog::~Dog()
{
    delete brainy;
    std::cout << "Dog Destructor called" << std::endl;
}
Dog::Dog(const Dog& obj) : AAnimal(obj)
{
    std::cout << "Dog copy Constructor called" << std::endl;
    brainy = new Brain(*obj.brainy);
}
Dog& Dog::operator=(const Dog& obj)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        AAnimal::operator=(obj);
        if (brainy)
            delete brainy;
        brainy = new Brain(*obj.brainy);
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