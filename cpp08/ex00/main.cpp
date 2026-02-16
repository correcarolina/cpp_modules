/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:06:21 by cacorrea          #+#    #+#             */
/*   Updated: 2026/02/16 11:02:24 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main()
{
	std::vector<int> vec;
	vec.push_back(10);
	vec.push_back(20);
	vec.push_back(30);

	std::vector<int>::iterator it;
	try
	{
		it = easyfind(vec, 20);
		std::cout << "Found: " << *it << std::endl;
		
		it = easyfind(vec, 30);
		std::cout << "Found: " << *it << std::endl;
		
		it = easyfind(vec, 42);
		std::cout << "Found: " << *it << std::endl;
	}
	catch (const std::out_of_range& e)//si puo mettere piu generale std::exception&
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	return 0;
}


