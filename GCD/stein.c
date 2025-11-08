#include <stdlib.h>
#include <limits.h>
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

size_t stein_gcd(size_t a, size_t b)
{
	size_t	shift;

	shift = 0;
	if (a == 0) return (b);
	if (b == 0) return (a);

	while (((a | b) & 1) == 0)
	{
		a >>= 1;
		b >>= 1;
		shift++;	
	}
	while ((a & 1) == 0)
		a >>= 1;
	while (b)
	{
		while ((b & 1) == 0)
			b >>= 1;
		max_first(&b, &a);
		b = b - a;
	}
	return (a << shift);
}

int main()
{
	int i = INT_MAX;
	int j = i;
	while ( i > 0)
	{
		while ( j > 0)\
		{
			if (stein_gcd(i, j) == 1)
			{
				printf("%d, %d", i, j);
				return 0;
			}
			j--;
		}
		i--;
	}
}