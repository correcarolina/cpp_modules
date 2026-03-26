/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:19:17 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/26 12:49:16 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <ctime>
#include <climits>
#include <iomanip>
#include <cstdlib>
#include <cctype>

static int	fill_vector(int ac, char **av, std::vector<int>& input)
{
	long	n;
	char	*endptr;
	
	for (int j = 1; j < ac; j++)
	{
		if (av[j][0] == '\0')
			return (1);
		for (int i = 0; av[j][i]; i++)
		{
			if (!std::isdigit(av[j][i]))
				return (1);
		}
		n = std::strtol(av[j], &endptr, 10);
		if (n > INT_MAX)
			return (1);
		input.push_back(static_cast<int>(n));
	}
	return (0);
}

/* static void print_gigant(const std::vector<int>& vec)
{
	for (int i = 0; i < 6; i++)
	{
		std::cout << vec[i] << " ";
	}
	std::cout << "[...]" << " ";
	for (int i = vec.size() - 6; i < vec.size(); i++)
	{
		std::cout << vec[i] << " ";
	}
} */

static void	printing(const std::vector<int>& input, const std::vector<int>& v, double time_v/* , double time_d */)
{
	std::cout << GREEN << "Sequence before sorting: " << RESET;
	for (size_t i = 0; i < input.size(); i++)
	{
		std::cout << input[i] << " ";
	}
	std::cout << std::endl << GREEN << "Sequence after sorting: " << RESET;
	for (size_t i = 0; i < v.size(); i++)
	{
		std::cout << v[i] << " ";
	}
	std::cout << std::endl << BLUE << "Time to process a range of " 
			<< std::setw(8) << input.size() << " elements with std::vector: "
			<< time_v << " us" << std::endl/*;
	 std::cout << std::endl << "Time to process a range of " 
			<< std::setw(8) << input.size() << " elements with std::deque: per ora non implementata "
			<< time_d << " us" << std::endl; */	<< RESET;
}





int	main(int ac, char** av)
{
	std::vector<int>	input;
		
	if (ac < 2)
	{
		std::cerr << "Error: use: ./PmergeMe <positive integer sequence>" << std::endl;
		return (1);
	}	
	if (fill_vector(ac, av, input) == 1)
	{
		std::cerr << "Error: bad input" << std::endl;
		return (1);
	}
	
	std::clock_t start = std::clock();
	//copia del input in un vector
	std::vector<int>	v(input);
	
	PmergeMe::sortVector(v);
	std::clock_t end = std::clock();
	double time_v = (double)(end - start) / CLOCKS_PER_SEC;
	
	//start = std::clock();
	// copia del input in un deque
	std::deque<int>		d(input.begin(), input.end());
	//PmergeMe::sortDeque(&d);
	//end = std::clock();
	//double time_d = (double)(end - start) / CLOCKS_PER_SEC;
	
	printing(input, v, (time_v * 1e6)/* , (time_d * 1e6) */);
	return (0);
}

/* 1. Generate a small array of Jacobsthal numbers 
(you won't need many for 3000 elements; J14​ is already 5461).

2. Determine which pi​ to pick based on the sequence.

3. Calculate the search range: When inserting pi​, you only need to search 
the Main Chain up to the position of its paired "larger" element si​.

4. Execute std::lower_bound (which is a binary search) within that specific 
range and insert the element. */