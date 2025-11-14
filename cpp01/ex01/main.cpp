/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:18:54 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:38:23 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(int ac, char **av)
{
	int			n;
	int			i;
	std::string	num;
	std::string	name;
	Zombie		*horde;

	n = 0;
	if (ac == 3)
	{
		num = av[1];
		n = std::atoi(num.c_str());
		name = av[2];
		horde = zombieHorde(n, name);
		for (i = 0; i < n; i++)
		{
			horde[i].announce();
		}
		delete[] (horde);
	}
	else
	{
		std::cout << "use: ./moar number_of_zombies zombies_name" << std::endl;
	}
	return (0);
}
