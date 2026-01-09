#include "utils.hpp"

int	main(void)
{
	Base	*ptr;
	srand(time(NULL));

	for (int i = 0; i < 5; i++)
	{
		ptr = generate();
		identify(ptr);
		identify(*ptr);
		delete(ptr);
	}
	return (0);
}