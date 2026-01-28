/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:23:22 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/28 12:23:23 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

#include <iostream>

# define RED	"\e[31m"
# define GREEN	"\e[32m"
# define YELLOW	"\e[33m"
# define RESET	"\e[0m"

template <typename T>
void	swap(T &a, T &b)
{
	T	temp;
	temp = a;
	a = b;
	b = temp;
}

template <typename T>
T const	&min(T const &a, T const &b)
{
	if (b <= a)
		return (b);
	return (a);
}

template <typename T>
T const	&max(T const &a, T const &b)
{
	if (b >= a)
		return (b);
	return (a);
}

#endif