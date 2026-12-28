#include <unistd.h>
#include <limits.h>

int ft_atoi(char *str, long long *num)
{
    int i = 0;
    int sign = 1;

    *num = 0;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    if (!str[i])
        return (2);
    while (str[i])
    {
        if (str[i] < '0' || str[i] > '9')
            return (2);
        *num = *num * 10 + (str[i] - '0');
        if (*num * sign > INT_MAX || *num * sign < INT_MIN)
            return (3);
        i++;
    }
    *num *= sign;
    return (0);
}

void ft_putnbr(long long n)
{
    char c;

    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }
    if (n >= 10)
        ft_putnbr(n / 10);
    c = n % 10 + '0';
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    int i = 1;
    int status;
    long long num;
    long long sum = 0;

    if (ac < 2)
        return (1);
    while (i < ac)
    {
        status = ft_atoi(av[i], &num);
        if (status != 0)
            return (status);
        sum += num;
        if (sum > INT_MAX || sum < INT_MIN)
            return (3);
        i++;
    }
    ft_putnbr(sum);
    write(1, "\n", 1);
    return (0);
}