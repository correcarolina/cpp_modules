/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:45:05 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 13:14:56 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	std::cout << 
	"\n\n================================================================\n" << 
	"			ANIMAL TEST							" <<
	"\n================================================================\n\n";
	const Animal	*meta = new Animal();
	const Animal	*j = new Dog();
	const Animal	*i = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	std::cout << "dog says: " << std::endl;
	j->makeSound();
	std::cout << "cat says: " << std::endl;
	i->makeSound();
	std::cout << "generic animal says: " << std::endl;
	meta->makeSound();
	delete meta;
	delete j;
	delete i;
	
	std::cout << 
	"\n\n================================================================\n" << 
	"			WRONG ANIMAL TEST								" <<
	"\n================================================================\n\n";
	const	WrongAnimal	*beta = new WrongAnimal();
	const	WrongAnimal	*z = new WrongCat();

	std::cout << z->getType() << " " << std::endl;
	std::cout << "Wrong cat says: " << std::endl;
	z->makeSound();
	std::cout << "Wrong animal says: " << std::endl;
	beta->makeSound();
	delete beta;
	delete z;
	return (0);
}
