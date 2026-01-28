/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:23:37 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/28 12:23:38 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "iter.hpp"

void toUpperCase(char &c)
{
	c = std::toupper(c);
}

void toLowerCase(char &c)
{
	c = std::tolower(c);
}

int main() 
{
	int normalArray[5] = {10, 20, 30, 40, 50};
	const int constArray[5] = {1, 2, 3, 4, 5};
	float floatArray[3] = {100.5f, 200.99f, 300.0f};
	double doubleArray[3] = {10.0, 20.0, 30.0};
	char  charArray[5] = {'w', 'o', 'r', 'l', 'd'};
	const std::string stringArray[3] = {"Happy", "new", "year"};
	
	std::cout << RED << "============= int array tests =============" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(normalArray, 5, printValue<int>);
	std::cout << std::endl << "adding 2 to each element of the array:" << std::endl;
	iter(normalArray, 5, add2<int>);
	iter(normalArray, 5, printValue<int>);
	std::cout << std::endl;

	std::cout << RED << "========== const int array tests ==========" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(constArray, 5, printValue<int>);
	std::cout << std::endl;
	
	std::cout << RED << "============ float array tests ============" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(floatArray, 3, printValue<float>);
	std::cout << std::endl << "adding 2 to each element of the array:" << std::endl;
	iter(floatArray, 3, add2<float>);
	iter(floatArray, 3, printValue<float>);
	std::cout << std::endl;

	std::cout << RED << "============ double array tests ===========" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(doubleArray, 3, printValue<double>);
	std::cout << std::endl << "adding 2 to each element of the array:" << std::endl;
	iter(doubleArray, 3, add2<double>);
	iter(doubleArray, 3, printValue<double>);
	std::cout << std::endl;

	std::cout << RED << "============= char array tests ============" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(charArray, 5, printValue<char>);
	std::cout << std::endl << "Iterating and converting to uppercase:" << std::endl;
	iter(charArray, 5, toUpperCase);
	iter(charArray, 5, printValue<char>);
	std::cout << std::endl << "adding 2 to each element of the array:" << std::endl;
	iter(charArray, 5, add2<char>);
	iter(charArray, 5, printValue<char>);
	std::cout << std::endl << "Iterating and converting to lowercase:" << std::endl;
	iter(charArray, 5, toLowerCase);
	iter(charArray, 5, printValue<char>);
	std::cout << std::endl;
	
	std::cout << RED << "========= const string array tests ========" << RESET << std::endl;
	std::cout << "Iterating and printing array:" << std::endl;
	iter(stringArray, 3, printValue<std::string>);
	std::cout << std::endl;

	return 0;
}
