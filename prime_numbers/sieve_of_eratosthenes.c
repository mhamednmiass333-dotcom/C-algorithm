#include <stdlib.h>
#include <stdbool.h>

bool	*sieve_of_eratosthenes(size_t n)
{
	bool	*prime_map;

	if (n == 0)
		return(calloc(1, 1));
	prime_map = calloc(n, 1);
	if (prime_map == NULL)
		return (NULL);
	for (size_t i = 2; i < n; i++)
		prime_map[i] = true;
	for (size_t i = 0; i * i < n; i++)
	{
		if (prime_map[i] == true)
		for (size_t j = i * i; j < n; j+=i)
			prime_map[j] = false;
	}

	return (prime_map);
}

int main()
{
	int n;
	int i = 0;
	printf("enter n");
	scanf("%d", &n);
	bool *ptr = sieve_of_eratosthenes(n);
	while (i < n)
	{
		if (i % 10 == 0)
			printf("\n");
		printf("%d ", ptr[i]);
		i++;
	}
}