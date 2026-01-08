#include "Serializer.hpp"
//scopo dell esercizio:
//Converting a pointer value into an integer type that is guaranteed to be 
//able to hold it (uintptr_t), and converting it back later

Serializer::Serializer(){}

Serializer::Serializer(const Serializer& other)
{
	*this = other;
}

Serializer&	Serializer::operator=(const Serializer& other)
{
	(void) other;
	return (*this);
}

Serializer::~Serializer(){}

uintptr_t	Serializer::serialize(Data *ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data*	Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data*>(raw));
}
