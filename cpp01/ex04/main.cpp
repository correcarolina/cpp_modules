/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 19:13:20 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/14 19:38:17 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>//file stream per open e close
#include <string>

//Reads the input file line by line. search the first occurrence of s1 in line
//and if found, erase it from line, and insert the s2 in the same place and then
//continue searching for the next occurrency of s1
static void ft_replace_str(std::ifstream &infile, std::ofstream &outfile, const std::string &s1, const std::string &s2)
{
	std::string line;
	size_t		len1;
	size_t		len2;
	
	len1 = s1.length();
	len2 = s2.length();
	while (std::getline(infile, line))
	{
		size_t pos = 0;
		//line.find(s1, pos) starting at pos, searchs for str s1 in the str line and returns 
		//the index of the first occurrence
		//if not found returns the constant npos = max_value of unsigned size_t che e -1 perche va oltre il limite
		while ((pos = line.find(s1, pos)) != std::string::npos)//se trova s1, restitusce il suo indice
		{
			line.erase(pos, len1);
			line.insert(pos, s2);
			pos += len2;
		}
		outfile << line << std::endl;
	}
}

int	main(int ac, char **av)
{
	if ( ac != 4)
	{
		std::cout << "Wrong input, try: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return (1);		
	}
	std::string	filename = av[1];//questa e una stringa
	std::string	s1 = av[2];
	std::string	s2 = av[3];
	std::string outfilename = filename + ".replace";
//qui sotto era carino lasciare valido s2.empty perche cosi si puo trimmare gli spazi o altro
	if (filename.empty() || s1.empty() || s2.empty())
	{
		std::cout << "Error: empty strings are not valid args" << std::endl;
		return (1);
	}
	std::ifstream infile(filename.c_str());//questo e un file
	if (!infile.is_open())
	{
		std::cout << "Error: could not open file " << filename << std::endl;
		return (1);
	}
	std::ofstream outfile(outfilename.c_str());//file
	if (!outfile.is_open())
	{
		std::cout << "Error: could not create outfile file" << std::endl;
		infile.close();
		return (1);
	}
	ft_replace_str(infile, outfile, s1, s2);
	infile.close();
	outfile.close();
	return (0);
}
