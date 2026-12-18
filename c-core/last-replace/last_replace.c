#include <unistd.h>
#include <stdbool.h>

int len(char *s)
{
	int i = 0;
	while (s[i])
		i++;
	return i;
}

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		write(1 , "wrong number of arguments\n" , 26);
		return 0;
	}
	if (len(av[2]) != 1 || len(av[3]) != 1) {
		write(1 , "\n" , 1);
		return 0;
	}

	int i = len(av[1]) - 1;
	bool applied = false;
	
	while (av[1][i])
	{
		if (!applied && av[1][i] == av[2][0])
		{
			av[1][i] = av[3][0];
			applied = true;
		}
		i--;
	}
	 i = 0;
	while (av[1][i])
	{
		write(1 , &av[1][i] , 1);
		i++;
	}
	write(1 , "\n" , 1);

	return (0);
}
