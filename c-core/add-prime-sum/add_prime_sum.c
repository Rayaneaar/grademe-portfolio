#include <unistd.h>



void pc(char c)
{
    write(1 , &c , 1);
}


void putn(int n )
{
    if ( n >= 10)
    {
        putn(n / 10);
        n %= 10;
    }
    pc(n + '0');
}

int is_prime(int n)
{
    if (n < 2)
        return 0;
    int i = 2;
    while (i <= n / i)
    {
        if (n % i == 0)
            return 0;
        i++;
    }
    return 1;
    
}

int	main(int ac, char **av)
{
    if (ac != 2)
    {
        putn(0);
        write(1 , "\n" , 1);
        return 0;
    }
    int a = 0;
    int i = 0;
    while (av[1][i])
    {
        a = a * 10 + (av[1][i] - '0');
        i++;
    }
    int sum = 0;
    i = 0;
    while (i <= a)
    {
        if (is_prime(i))
            sum += i;
        i++;
    }
    putn(sum);
    write(1 , "\n" , 1);
	return (0);
}
