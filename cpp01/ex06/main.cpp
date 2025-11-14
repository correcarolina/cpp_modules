/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 11:14:12 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/14 17:49:14 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Error: invalid number of arguments" << std::endl;
		return (1);
	}
	
	Harl Harl;
	int index = -1;
	std::string input = av[1];
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	for (int i = 0; i < 4; i++)
	{
		if (input == levels[i])
			index = i;
	}
	switch(index)
	{
		case 0:
		{
			Harl.complain("DEBUG");
		}
		case 1:
		{
			Harl.complain("INFO");
		}
		case 2:
		{
			Harl.complain("WARNING");
		}
		case 3:
		{
			Harl.complain("ERROR");
			break;
		}
		default:
		{
			std::cout << "[Probably complaining about insignificant problems]"
			<< std::endl;
		}
	}
	return 0;
}

