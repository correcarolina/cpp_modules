/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:45:05 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/26 11:33:37 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int	main(void)
{
	int		size;
	
	size = 6;
	AAnimal	*pets[size];
	for (int i = 0; i < size; ++i)
	{	
		if (i < size / 2)
			pets[i] = new Dog();
		else
			pets[i] = new Cat();
	}
	std::cout << std::endl;
	for (int i = 0; i < size; ++i)
	{
		std::cout << pets[i]->getType() << std::endl;
		pets[i]->makeSound();
	}
	std::cout << std::endl;
	for (int i = 0; i < size; ++i)
		delete pets[i];
	
	std::cout << "\n\n************Brain tests*************\n" << std::endl;
	Dog*	dog = new Dog();
	dog->getBrain()->setIdea(0, "I want to play");
	std::cout << dog->getBrain()->getIdea(0) << std::endl;
	Dog*	dog1 = new Dog(*dog);
	dog1->getBrain()->setIdea(1, "I want to run");
	std::cout << "\ndog idea 0: " << dog->getBrain()->getIdea(0) << std::endl;
	std::cout << "dog1 idea 0: " << dog1->getBrain()->getIdea(0) << std::endl;
	std::cout << "dog1 idea 1: " << dog1->getBrain()->getIdea(1) << std::endl;
	delete dog;
	delete dog1;
	
	std::cout << std::endl;
	Cat*	cat = new Cat();
	cat->getBrain()->setIdea(0, "I want to eat");
	std::cout << cat->getBrain()->getIdea(0) << std::endl;
	Cat*	cat1 = new Cat(*cat);
	cat1->getBrain()->setIdea(1, "I want to sleep");
	std::cout << "\ncat idea 0: " << cat->getBrain()->getIdea(0) << std::endl;
	std::cout << "cat1 idea 0: " << cat1->getBrain()->getIdea(0) << std::endl;
	std::cout << "cat1 idea 1: " << cat1->getBrain()->getIdea(1) << std::endl;
	delete cat;
	delete cat1;
	
	return (0);
}
