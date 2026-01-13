#include "array.hpp"

int	main (void)
{
	Array<int>	int_array (5);
	const Array<int>	int_array1 (int_array); 

	int_array[0] = 3;
	int_array[1] = 6;
	int_array[2] = 9;
	int_array[3] = 12;
	int_array[4] = 18;
	std::cout << "int_array: " << int_array;

	std::cout << "int_array1: " << int_array;
	return (0);
}