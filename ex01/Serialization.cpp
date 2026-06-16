#include "Serialization.hpp"

Serializer::Serializer() {}

Serializer::Serializer(const Serializer& other) { (void) other; }

Serializer& Serializer::operator=(const Serializer& content) { (void) content; return (*this); }

Serializer::~Serializer() {}

uintptr_t Serializer::serialize(Data* ptr)
{
    uintptr_t t = reinterpret_cast<uintptr_t>(ptr);
    return t;
}
Data* Serializer::deserialize(uintptr_t raw)
{
    Data* t = reinterpret_cast<Data*>(raw);
    return t;
}