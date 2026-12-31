#include <unistd.h>


void putnbr_hex(unsigned int n)
{
    char *hex = "0123456789abcdef";
    if (n >= 16)
        putnbr_hex(n / 16);
    write(1 , &hex[n % 16] , 1);
}


int	main(int ac, char **av)
{
    if (ac != 2)
    {
        write(1 , "wrong number of arguments\n" , 26);
        return 0;
    }
    unsigned int a = 0;
    int i = 0;
    while (av[1][i])
    {
        a = a * 10 + (av[1][i] - '0');
        i++;
    }
    putnbr_hex(a);
    write(1 , "\n" , 1);
	return (0);
}
