#include <stdlib.h>

size_t euclid_mod_recur(size_t a, size_t b)
{
	if (b == 0)
		return (a);
	return euclid_mod_recur(b, a % b);
}