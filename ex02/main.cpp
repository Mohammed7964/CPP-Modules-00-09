#include "Dog.hpp"
#include "Cat.hpp"
#include "AAnimal.hpp"
#include "Brain.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{

        const AAnimal* j = new Dog();
        const AAnimal* i = new Cat();
        std::cout << j->gettype() << " " << std::endl;
        std::cout << i->gettype() << " " << std::endl;
        i->makeSound();
        j->makeSound();
        delete i;
        delete j;
    return 0;
}