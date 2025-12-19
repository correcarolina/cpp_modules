/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 10:44:25 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/19 11:06:43 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>
# include <stdexcept>

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		~ScalarConverter();
		ScalarConverter&	operator=(const ScalarConverter& other);
	public:
		static	void convert(std::string input);
};

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
}

ScalarConverter::~ScalarConverter()
{
}

