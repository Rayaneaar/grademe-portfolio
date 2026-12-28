#include <unistd.h>

int mini_atoi(char *s)
{
    int i = 0;
    int res = 0;
    int sign = 1;
    while (s[i] == 32 || (s[i] <= 13 && s[i] >= 9))
        i++;
    if (s[i] == '-')
    {
        sign *= -1;
        i++;
    }
    while(s[i] <= '9' && s[i] >= '0')
    {
        res = res * 10 + (s[i] - '0');
        i++;
    }
    return (res * sign);
}

void wput(char c)
{
    write(1 , &c , 1);
}
void putn(int n )
{
    if (n < 0)
    {
        wput('-');
        n = -n;
    }
    if (n >= 10)
    {
        putn(n / 10);
        n %= 10;
    }
    wput(n + '0');
}
int	main(int ac, char **av)
{
    int i = 1;
    int sum = 0;
    while (i < ac)
    {
        sum += mini_atoi(av[i]);
        i++;
    }
    putn(sum);
    wput('\n');
	return (0);
}
