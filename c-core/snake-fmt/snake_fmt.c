#include <unistd.h>

int is_upper(char c)
{
    return (c <= 'Z' && c >= 'A');
}
int	main(int ac, char **av)
{
    if (ac != 2)
    {
        write(1 , "wrong number of arguments\n" , 26);
        return 0;
    }
    int i = 0;
    while(av[1][i])
    {
        if (is_upper(av[1][i]))
        {
            write(1 , "_" , 1);
            char c = av[1][i] + 32;
            write(1 , &c , 1);
        }
        else 
            write(1 , &av[1][i] , 1);
        i++;
    }
    write(1 , "\n" , 1);
	return (0);
}
