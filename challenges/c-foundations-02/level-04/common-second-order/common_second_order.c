#include <unistd.h>

int get_alpha_pos(char c)
{
	int position;
	if (c <= 'Z' && c >= 'A')
		position = c - 'A';
	else if (c <= 'z' && c >= 'a')
		position = c - 'a';
	return position;
}

int	main(int ac, char **av)
{
	if (ac != 3)
	{
		write(1 , "wrong number of arguments\n" , 26);
		return 0;
	}
	int found[26] ={0};
	int i = 0;
	while (av[1][i])
	{
		found[get_alpha_pos(av[1][i])] = 1;
		i++;
	}
	i = 0;
	while (av[2][i])
	{
		if (found[get_alpha_pos(av[2][i])] == 1) 
		{
			write(1 , &av[2][i] , 1);
			found[get_alpha_pos(av[2][i])] = 0;
		}
		i++;	
	}
	write(1 , "\n" , 1);
	return (0);
}
