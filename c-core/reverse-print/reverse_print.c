#include <unistd.h>

int len(char *s)
{
	int i = 0;
	while (s[i])
		i++;
	return i;
}
int	main(int argc, char **argv)
{

	if(argc != 2)
	{
		write(1, "wrong number of arguments\n", 26);
		return 0;
	}

	int l = len(argv[1]);
	int i = l - 1 ;
	while(argv[1][i]  && i >=  0)
	{
		write(1, &argv[1][i], 1);
		i--;
	}
	write(1, "\n", 1);
	return (0);
}
