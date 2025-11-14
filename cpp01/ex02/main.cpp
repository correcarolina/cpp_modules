/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:39:55 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:41:20 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <iomanip>

int	main(void)
{
	std::string	str = "HI THIS IS BRAIN";
	std::string	*stringPTR = &str;
	std::string	&stringREF = str;

	std::cout << std::left;

	std::cout << std::setw(34) << "Memory address of str: " << &str << std::endl \
	<< std::setw(34) << "Memory address held by stringPTR: " << stringPTR << std::endl \
	<< std::setw(34) << "Memory address held by srtingREF: " << &stringREF << std::endl;

	std::cout << std::setw(34) << "Value of str: " << str << std::endl;
	std::cout << std::setw(34) << "Value pointed to by stringPTR: " << *stringPTR << std::endl;
	std::cout << std::setw(34) << "Value pointed to by stringREF: " << stringREF << std::endl;
	return (0);
}
