#include "Cat.hpp"
Cat::Cat() : AAnimal()
{
    std::cout << "Cat Default Constructor called" << std::endl;
    brainxx = new Brain();
    type = "Cat";
}
Cat::~Cat()
{
    delete brainxx;
    std::cout << "Cat Destructor called" << std::endl;
}
Cat::Cat(const Cat& obj) : AAnimal(obj)
{
    std::cout << "Cat copy Constructor called" << std::endl;
    brainxx = new Brain(*obj.brainxx);
}
Cat& Cat::operator=(const Cat& obj)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &obj)
    {
        AAnimal::operator=(obj);
        if (brainxx)
            delete brainxx;
        brainxx = new Brain(*obj.brainxx);
    }
    return *this;
}

void Cat::makeSound() const
{
    std::cout << "Cat sound" << std::endl;
}
void Cat::set_type(std::string n)
{
    type = n;
}
std::string Cat::gettype(void) const
{
    return type;
}