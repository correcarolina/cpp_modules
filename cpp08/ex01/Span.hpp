/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:20:34 by cacorrea          #+#    #+#             */
/*   Updated: 2026/02/16 13:53:12 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>
# include <algorithm>
# include <exception>
# include <climits>

class Span
{
	private:
		unsigned int		maxSize;
		std::vector<int>	vec;
		Span();
		
	public:
		Span(unsigned int _N);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

		void			addNumber(int i);
		unsigned int	shortestSpan();
		unsigned int	longestSpan();

};

#endif
