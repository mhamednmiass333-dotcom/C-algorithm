#include <stdlib.h>

static max_first(size_t *i, size_t *j)
{
	int temp;
	if (*i < *j)
	{
		temp = *i;
		*i = *j;
		*j = temp;
	}
}
size_t	euclid_sub(size_t a, size_t b)
{
	size_t	temp;
	if (a == 0 || b == 0)
		return (0);
	while (a != b)
	{
		max_first(&a, &b);
		a = a - b;
	}
	return (b);
}
