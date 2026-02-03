/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:24:00 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/29 17:38:33 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <stdexcept>

template <typename T>
class Array
{
	private:
		unsigned int	_n;
		T				*a;
	
	public:
		Array() : _n(0), a(NULL) {}
		
		Array(unsigned int n) : _n(n) 
		{
			if (n > 0)
				a = new T[n]();
			else
				a = NULL;
		}
		
		Array(const Array& other) : _n(other._n)
		{
			if (_n > 0)
			{
				this->a = new T[_n]();
				for (unsigned int i = 0; i < _n; i++)
					this->a[i] = other.a[i];
			}
			else
				this->a = NULL;
		}

		Array &operator=(const Array& other)
		{
			if (this != &other)
			{
				if (a)
					delete[] this->a;
				this->_n = other._n;
				if (other._n > 0)
				{
					this->a = new T[other._n]();
					for (unsigned int i = 0; i < _n; i++)
						this->a[i] = other.a[i];
				}
				else
					this->a = NULL;
			}
			return (*this);
		}

		~Array()
		{
			if (this->a != NULL)
				delete[] this->a;
		}

		unsigned int size(void) const
		{
			return (_n);
		}
		
		// operator [] read and write 
		T &operator[](unsigned int i)
		{
			if (i >= _n)
				throw std::out_of_range("Index is out of bounds");
			return (a[i]);
		}

		// const operator [] read only
		const T &operator[](unsigned int i) const
		{
			if (i >= _n)
				throw std::out_of_range("Index is out of bounds");
			return (a[i]);
		}
};

template <typename T>
std::ostream &operator<<(std::ostream &os, Array<T> &a)
{
	for (unsigned int i = 0; i < a.size(); i++)
		os << "[" << a[i] << "] ";
	os << std::endl;
	return (os);
}

template <typename T>
std::ostream &operator<<(std::ostream &os, const Array<T> &a)
{
	for (unsigned int i = 0; i < a.size(); i++)
		os << "[" << a[i] << "] ";
	os << std::endl;
	return (os);
}

#endif
