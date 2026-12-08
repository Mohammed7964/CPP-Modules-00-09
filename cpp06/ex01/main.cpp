#include "Serialization.hpp"

int main()
{
    Data d;
    d.num = 23;
    d.type = "test";

    uintptr_t raw = Serializer::serialize(&d);
    Data* ptr = Serializer::deserialize(raw);
    if (!ptr)
        return 0;
    std::cout << "the number is: " << ptr->num << " and the name is: " << ptr->type << std::endl;
}