/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:21:24 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/20 12:22:40 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	cp1;
	ClapTrap	cp2("Bob");
	ClapTrap	cp3("Alice");
	ClapTrap	cp4(cp3);//Alice
	
	cp1 = cp2;//Bob
	for (int i = 0; i < 3; i++)
	{
		cp2.attack("Alice");
		cp3.takeDamage(3);
	}
	cp3.beRepaired(5);
	for (int i = 0; i < 3; i++)
	{
		cp2.attack("Alice");
		cp3.takeDamage(4);
	}
	cp4.attack("Bob");
	cp2.takeDamage(15);
	return (0);
}
