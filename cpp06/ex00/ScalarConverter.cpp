/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 10:44:25 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/15 16:53:17 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	*this = other;
}

ScalarConverter::~ScalarConverter() {}

ScalarConverter&	ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return (*this);
}

lType	ScalarConverter::getType(const std::string &input)
{
	if (input.empty())
		return (INVALID);
	else if (input.length() == 1 && !std::isdigit(input[0]))
		return (CHAR);
	else if (input == "nan" || input == "inf" || input == "+inf" || input == "-inf" || \
		input == "nanf" || input == "inff" || input == "+inff" || input == "-inff")
		return (PSEUDO);
	else
		return (getNumericType(input));
}

lType	ScalarConverter::getNumericType(const std::string &input)
{
	size_t	i = 0;
	int		dot = 0;
	bool	hasFinalF = false;
	size_t	last = input.length() - 1;
	if (input[i] == '+' || input[i] == '-')
		i++;
	for (size_t j = i; j <= last; ++j)
	{
		
		if (input[j] == '.')
		{
			if (j == i || j == last || (j == last - 1 && input[last] == 'f'))
				return (INVALID);
			dot++;
			if (dot > 1)
				return (INVALID);
		}
		else if (input[j] == 'f')
		{
			if (j != last)
				return (INVALID);
			else
				hasFinalF = true;
		}
		else if (!std::isdigit(input[j]))
			return (INVALID);
	}
	if (dot == 0 && !hasFinalF)
		return (INT);
	else if (hasFinalF)
		return (FLOAT);
	else
		return (DOUBLE);
}

void	ScalarConverter::convertFromInt(const std::string &input)
{
	long i;
	i = std::strtol(input.c_str(), NULL, 10);
	printChar(i);
	printInt(i);
	printFloat(static_cast<float>(i));
	printDouble(static_cast<double>(i));
}

void	ScalarConverter::printInt(const long i)
{
	if (i > INT_MAX || i < INT_MIN)
		std::cout << "int:    impossible" << std::endl;
	else
		std::cout << "int:    " << static_cast<int>(i) << std::endl;
}

void	ScalarConverter::convertFromChar(const std::string &input)
{
	std::cout << "char:   ";
	if (std::isprint(input[0]))
		std::cout << "'" << input[0] << "'" << std::endl;
	else
		std::cout << "Non displayable" << std::endl;
	std::cout << "int:    " << static_cast<int>(input[0]) << std::endl;
	printFloat(static_cast<float>(input[0]));
	printDouble(static_cast<double>(input[0]));
}

void ScalarConverter::printChar(const long value)
{
    std::cout << "char:   ";

    if (value < 0 || value > 127)
    {
        std::cout << "impossible" << std::endl;
        return;
    }

    char c = static_cast<char>(value);

    if (!std::isprint(c))
        std::cout << "Non displayable" << std::endl;
    else
        std::cout << "'" << c << "'" << std::endl;
}

void	ScalarConverter::convertFromFloat(const std::string &input)
{
	float	f;
	long	i;

	f = std::strtof(input.c_str(), NULL);
	if (std::isinf(f) || std::isnan(f))
	{
		std::cout << "char:   impossible" << std::endl;
		std::cout << "int:    impossible" << std::endl;
	}
	else
	{
		i = static_cast<long>(f);
		printChar(i);
		printInt(i);		
	}
	printFloat(f);
	printDouble(static_cast<double>(f));
}

void	ScalarConverter::printFloat(const float f)
{
    std::cout << std::fixed << std::setprecision(1)
    		  << "float:  " << f << "f" << std::endl;
}

void	ScalarConverter::convertFromDouble(const std::string &input)
{
	double	d;
	long	i;

	d = std::strtod(input.c_str(), NULL);
	if (std::isinf(d) || std::isnan(d))
	{
		std::cout << "char:   impossible" << std::endl;
		std::cout << "int:    impossible" << std::endl;
	}
	else
	{
		i = static_cast<long>(d);
		printChar(i);
		printInt(i);
	}
	printFloat(static_cast<float>(d));
	printDouble(d);
}

void	ScalarConverter::printDouble(const double d)
{
    std::cout << std::fixed << std::setprecision(1)
    		  << "double: " << d << std::endl;
}

void	ScalarConverter::printInvalid(void)
{
	std::cout << "char:   impossible" << std::endl;
	std::cout << "int:    impossible" << std::endl;
	std::cout << "float:  impossible" << std::endl;
	std::cout << "double: impossible" << std::endl;
}

void	ScalarConverter::printPseudo(const std::string &input)
{
	std::cout << "char:   impossible" << std::endl;
	std::cout << "int:    impossible" << std::endl;
	if (input == "nan" || input == "nanf")
	{
		std::cout << "float:  nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
	else if (input == "inf" || input == "+inf" || input == "inff" || input == "+inff")
	{
		std::cout << "float:  inff" << std::endl;
		std::cout << "double: inf" << std::endl;
	}
	else if (input == "-inf" || input == "-inff")
	{
		std::cout << "float:  -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
	}
}

void ScalarConverter::convert(const std::string &input)
{
	lType	type = getType(input);

	switch (type)
	{
		case CHAR:
			convertFromChar(input);
			break;
		case PSEUDO:
			printPseudo(input);
			break;
		case INT:
			convertFromInt(input);
			break;
		case FLOAT:
			convertFromFloat(input);
			break;
		case DOUBLE:
			convertFromDouble(input);
			break;
		default://case INVALID
			printInvalid();
			break;
	}
}