#include <unistd.h>

int len(char *s){
	int i = 0;
	while (s[i])
		i++;
	return i;
}
void putstr(char *s)
{
	int i = 0;
	while(s[i])
	{
		write(1 , &s[i] , 1);
		i++;
	}
	write(1 , "\n" , 1);
}
int	main(int ac, char **av)
{
	if (ac == 1)
	{
		write(1 , "wrong number of arguments\n" ,26);
		return (0);
	}
	putstr(av[ac - 1]);
	return (0);
}
