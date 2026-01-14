/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:41:35 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 13:03:16 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>

//Porpouse of the exercise:
//Converting a pointer value into an integer type that is guaranteed to be 
//able to hold it (uintptr_t), and converting it back later to a pointer

int	main(void)
{
	Data		d;
	Data		*ptr;
	Data		*ptr1 = NULL;
	uintptr_t	my_intptr = 0;
	
	d.name = "Hello";
	d.number = 42;
	ptr = &d;

	std::cout << std::endl << d << std::endl;
	std::cout << PURPLE << "ptr = " << RESET << std::endl << ptr << std::endl;
	std::cout << std::endl << GREEN << "*ptr = " << RESET << std::endl << *ptr << std::endl;
	
	std::cout << "+++++++++++ serializing ptr ++++++++++++" << std::endl;
	my_intptr = Serializer::serialize(ptr);
	std::cout << PURPLE << "my_intptr = " << RESET << std::endl << my_intptr << std::endl;

	std::cout << std::endl << "++++++++ deserializing to ptr1 +++++++++" << std::endl;
	ptr1 = Serializer::deserialize(my_intptr);
	std::cout << PURPLE << "ptr1 = " << RESET << std::endl << ptr1 << std::endl;
	std::cout << std::endl << GREEN << "*ptr1 = " << RESET << std::endl << *ptr1 << std::endl;

	if (ptr1 == ptr)
    	std::cout << "ptr == ptr1\n" << GREEN << "Pointers match ✅" << RESET << std::endl;
	else
    	std::cout << PURPLE << "Pointers do not match ❌" << RESET << std::endl;

	std::cout << std::endl;

	return (0);
}
