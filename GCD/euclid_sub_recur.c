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

size_t	euclid_sub_recur(size_t a, size_t b)
{
	if (a == 0 || b == 0)
		return (0);
	if (a == b)
		return (a);	
	else
	{
		max_first(&a, &b);
		return euclid_sub_recur(b, a - b);
	}
}

