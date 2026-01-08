#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>

int	main(void)
{
	Data		d;
	Data		*ptr;
	Data		*ptr1 = NULL;
	uintptr_t	my_intptr;
	
	d.name = "Hello";
	d.number = 42;
	ptr = &d;

	std::cout << std::endl << d << std::endl;
	std::cout << PURPLE << "ptr = " << RESET << std::endl << ptr << std::endl;
	std::cout << std::endl << GREEN << "*ptr = " << RESET << std::endl << *ptr << std::endl;
	
	std::cout << "+++++++++ serialize ++++++++++" << std::endl;
	my_intptr = Serializer::serialize(ptr);
	std::cout << PURPLE << "my_intptr = " << RESET << std::endl << my_intptr << std::endl;

	std::cout << std::endl << "++++++++ deserialize +++++++++" << std::endl;
	ptr1 = Serializer::deserialize(my_intptr);
	std::cout << PURPLE << "ptr1 = " << RESET << std::endl << ptr1 << std::endl;
	std::cout << std::endl << GREEN << "*ptr1 = " << RESET << std::endl << *ptr1 << std::endl;

	if (ptr1 == ptr)
    	std::cout << GREEN << "Pointers match ✔" << RESET << std::endl;
	else
    	std::cout << PURPLE << "Pointers do not match ❌" << RESET << std::endl;

	std::cout << std::endl;

	return (0);
}
