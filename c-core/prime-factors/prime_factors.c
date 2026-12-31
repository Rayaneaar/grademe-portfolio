#include <unistd.h>

#include <stdio.h>
#include <stdlib.h>
int	main(int ac, char **av)
{
    if (ac != 2)
    {
        printf("wrong number of arguments\n");
        return 0;
    }
    int a = atoi(av[1]);
    if (a == 1)
    {
        printf("1\n");
        return 0;
    }
    int i = 2;
    int first = 1;
    while (i <= a)
    {
        while (a % i == 0)
        {
            if (!first)
                printf("*");
            first = 0;
            printf("%d" , i);
            a /= i;
        }
        i++;
    }
    printf("\n");
	return (0);
}
