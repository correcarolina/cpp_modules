/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 13:57:04 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/26 13:59:17 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include <iostream>
# include <string>
# include "AMateria.hpp"

class MateriaSource
{
	public:
		virtual				~MateriaSource() {}
		virtual	void		learnMateria(AMateria*) = 0;
		virtual AMateria	*createMateria(std::string const& type) = 0;
};

#endif
