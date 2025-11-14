/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:17:49 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:31:13 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>
#include <string>
#include <cstdlib>

class	Zombie
{
	private:
		std::string	name;
	
	public:
	//default constructor
		Zombie();
	//constructor
		Zombie(std::string	name);
	//destructor
		~Zombie();
	//member function
		void	announce(void);
	//setter
		void	setName(std::string name);
};

//free functions
Zombie	*zombieHorde( int N, std::string name );

#endif
