/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:20:45 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/02 13:12:45 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : maxSize(0) {}

Span::Span(unsigned int _N) : maxSize(_N) {}

Span::Span(const Span& other) : maxSize(other.maxSize), vec(other.vec) {}

Span& Span::operator=(const Span& other)
{
	if (this != &other)
	{
		maxSize = other.maxSize;
		vec = other.vec;
	}
	return (*this);
}

Span::~Span() {}

void	Span::addNumber(int i)
{
	if (vec.size() >= maxSize)
		throw std::out_of_range("There is no place in the container");
	vec.push_back(i);
}

unsigned int	Span::longestSpan()
{
	if (vec.size() < 2)
		throw std::length_error("Not enough elements to find longest span");

	int	min = *std::min_element(vec.begin(), vec.end());
	int	max = *std::max_element(vec.begin(), vec.end());
	
	return (max - min);
}
unsigned int	Span::shortestSpan()
{
	if (vec.size() < 2)
		throw std::length_error("Not enough elements to find shortest span");

	std::vector<int>	sortedCopy = vec;
	long				minSpan = UINT_MAX;
	long				diff = 0;
	
	std::sort(sortedCopy.begin(), sortedCopy.end());
	
	for (size_t i = 1; i < sortedCopy.size(); ++i)
	{
		diff = static_cast<long>(sortedCopy[i]) - static_cast<long>(sortedCopy[i - 1]);
		if (diff < minSpan)
			minSpan = diff;
	}
	return (static_cast<unsigned int>(minSpan));
}

