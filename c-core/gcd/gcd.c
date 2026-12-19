#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
int	main(int ac, char **av)
{
	if (ac != 3)
	{
		printf("wrong number of arguments\n");
		return(0);
	}
	int a = atoi(av[1]);
	int b = atoi(av[2]);
	int c;
	
	while (a % b != 0)
	{
		c = a;
		a = b;
		b = c % b;
	}
	printf("%d\n" , b);

	return (0);
}