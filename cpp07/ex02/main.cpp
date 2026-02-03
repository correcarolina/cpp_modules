/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:24:06 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/29 17:41:17 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int	main (void)
{
	Array<int>	empty_array;
	Array<int>	int_array (5);
	
	std::cout << "creating an empty_array: " << empty_array << std::endl;
	std::cout << "the number of elements of empty_array: " << empty_array.size() << std::endl;
	int_array[0] = 3;
	int_array[1] = 6;
	int_array[2] = 9;
	int_array[3] = 12;
	int_array[4] = 18;
	std::cout << "int_array: " << int_array;
	std::cout << "the number of elements of int_array: " << int_array.size() << std::endl;
	int_array[0] = 99;
	std::cout << "changing int_array[0] to 99, printing int_array[0]: " << int_array[0] << std::endl;
	std::cout << "int_array: " << int_array;

	const Array<int>	const_int_array (int_array); 
	std::cout << "creating const_int_array with copy constructor..." << std::endl;
	std::cout << "const_int_array: " << const_int_array;

	try
	{
		std::cout << "the size of const_int_array is: " << const_int_array.size() << std::endl;
		std::cout << "The first element of this array is: " << const_int_array[0] << std::endl;
		std::cout << "The seventh element of this array is: " << const_int_array[6] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	std::cout << "changing int_array[0] to 3" << std::endl;
	int_array[0] = 3;
	std::cout << "printing int_array[0]: " << int_array[0] << std::endl;
	std::cout << "int_array: " << int_array << "const_int_array remains unchainged" << std::endl;
	std::cout << "const_int_array: " << const_int_array;
	return (0);
}
