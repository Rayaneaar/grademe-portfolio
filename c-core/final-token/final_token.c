#include <unistd.h>

int len(char *s)
{
	int i = 0;
	while (s[i])
		i++;
	return (i);
}

int	main(int ac, char **av)
{
	if (ac !=  2 )
	{
		write(1 ,"wrong number of arguments\n",len("wrong number of arguments\n"));
		return(0);
	}

	int i = len(av[1]) - 1;
	while ( (av[1][i] == 32 ||(av[1][i] >= 9 && av[1][i] <= 13)))
		i--;
	while (i >= 0 && !(av[1][i] == 32 ||(av[1][i] >= 9 && av[1][i] <= 13)))
		i--;
	i++;
	while (i >= 0 && av[1][i] && !(av[1][i] == 32 ||(av[1][i] >= 9 && av[1][i] <= 13)))
	{
		write(1, &av[1][i] , 1);
		i++;
	}
	write(1 , "\n" , 1);
	return (0);
}
