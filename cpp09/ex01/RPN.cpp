/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 17:42:53 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/12 17:40:54 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN() : stack()  {}

RPN::~RPN() {}

static bool	is_operator(char c)
{
	if (c == '+' || c == '-' || c == '*' || c == '/')
		return (true);
	return (false);
}

int	RPN::calculate(const std::string &input)
{
	std::istringstream	iss(input);
	std::string			token;

	while (iss >> token)
	{
		if (token.size() != 1)
			throw std::runtime_error("Invalid token");
		if (isdigit(token[0]))
		{
			stack.push(token[0] - '0');
		}
		else if (is_operator(token[0]))
		{
			if (stack.size() < 2)
				throw std::runtime_error("Malformed expression");
			int	b = stack.top();
			stack.pop();
			int	a = stack.top();
			stack.pop();
			switch (token[0])
			{
			case '+':
				stack.push(a + b);	
				break;
			case '-':
				stack.push(a - b);
				break;
			case '*':
				stack.push(a * b);
				break;
			case '/':
				if (b == 0)
					throw std::runtime_error("Division by zero");
				else
					stack.push(a / b);
				break;
			}
		}
		else
			throw std::runtime_error("Invalid token");
	}
	if (stack.size() != 1)
		throw std::runtime_error("Malformed expression");
	return (stack.top());
}
