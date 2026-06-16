#include "A.hpp"
#include "B.hpp"
#include "base.hpp"
#include "C.hpp"
#include <cstdlib>
#include <exception>
#include <ctime>

Base* generate()
{
    int i = rand() % 3;
    switch (i)
    {
        case 0: return (new A());
        case 1: return (new B());
        case 2: return (new C());
        default:
            std::cout << "error in generate." << std::endl;
            return NULL;
    }
}

void identify(Base* p)
{
    A* testA = dynamic_cast<A*>(p);
    if (testA)
        std::cout << "A" << std::endl;
    B* testB = dynamic_cast<B*>(p);
    if (testB)
        std::cout << "B" << std::endl;
    C* testC = dynamic_cast<C*>(p);
    if (testC)
        std::cout << "C" << std::endl;
}

void identify(Base& p)
{
    try
    {
        dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return ;
    }
    catch(...){}
    try
    {
        dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return ;
    }
    catch(...){}
    try
    {
        dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return ;
    }
    catch(...) {}
}

int main()
{
    std::srand(time(NULL));
    Base* t = generate();
    std::cout << "identify by pointer: ";
    identify(t);
    std::cout << "identify by reference: ";
    identify(*t);

    delete(t);
    return 0;
}