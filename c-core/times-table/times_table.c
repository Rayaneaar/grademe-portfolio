#include <unistd.h>



void cput(char c)
{
    write(1 ,&c , 1);
}
void putn(int n )
{
    if (n >= 10)
    {
        putn(n / 10);
        n %= 10;
    }
    cput(n + '0');
}
int	main(int ac, char **av)
{
    if (ac != 2)
    {
        write(1 , "wrong number of arguments\n",26);
        return 0;
    }
    int i = 0;
    int value = 0;
    while (av[1][i] <= '9' && av[1][i] >= '0')
    {
        value = value * 10 + (av[1][i] - '0');
        i++;
    }
    for (int j = 1; j < 10 ; j++)
    {
        putn(j);
        write(1 ," x ", 3);
        putn(value);
        write(1 , " = " , 3);
        putn(value * j);
        write(1 , "\n", 1);
    }
	return (0);
}
