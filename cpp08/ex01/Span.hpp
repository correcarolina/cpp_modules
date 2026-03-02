/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:20:34 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/02 13:39:40 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <iostream>
# include <vector>
# include <algorithm>
# include <exception>
# include <climits>

# define BLUE "\033[0;34m"
# define B_GREEN "\033[0;92m"
# define RESET  "\033[0m"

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
		
		template <typename Iterator>
        void 			addRange(Iterator begin, Iterator end);
		
		unsigned int	shortestSpan();
		unsigned int	longestSpan();

};

template <typename Iterator>
void Span::addRange(Iterator begin, Iterator end)
{    
    for (Iterator it = begin; it != end; it++)
        addNumber(*it);
}

#endif
