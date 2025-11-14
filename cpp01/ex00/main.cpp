/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:08:42 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:11:50 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie	*sally;
	//Zombie Bill, non bisogna dichiararlo, altrimente mi crea 2 zombies

	std::cout << "Sally is a heap zombie" << std::endl;
	std::cout << "Bill is a stack zombie" << std::endl;
	sally = newZombie("Sally");//alloc
	sally->announce();
	delete(sally);//free
	randomChump("Bill");//
	return (0);
}
