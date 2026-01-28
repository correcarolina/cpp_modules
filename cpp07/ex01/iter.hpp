/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:23:32 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/28 12:23:33 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

# include <iostream>

# define RED	"\e[31m"
# define GREEN	"\e[32m"
# define YELLOW	"\e[33m"
# define RESET	"\e[0m"

template <typename T, typename U>
void	iter(T *array, const size_t len, U func)
{
	for (size_t i = 0; i < len; i++)
		func(array[i]);
}

template <typename T>
void	printArray(T *array, size_t len)
{
	for (size_t i = 0; i < len; i++)
		std::cout << array[i] << ", ";
	std::cout << std::endl;
}

template <typename T>
void	printValue(T const &value)
{
	std::cout << value << " ";
}

template<typename T>
void add2(T& value)
{
	value += 2;
}

#endif