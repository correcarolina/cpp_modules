/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:20:17 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 12:21:52 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"

std::ostream& operator<<(std::ostream& os, const Data& data)
{
	os << "Data structure content:" << std::endl
	<< "name:   " << data.name << std::endl
	<< "number: " << data.number << std::endl;
	return (os);
}
