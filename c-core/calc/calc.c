#include <unistd.h>
int ft_atoi(char *str)
{
	int i = 0;
	int sign = 1;
	int res = 0;
	while (str[i] == 32 || (str[i] <= 13 && str[i] >= 9))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;	
	}
	while (str[i] && (str[i] <= '9' && str[i] >= '0'))
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}

void putnbr(int n)
{
	char number;
	if (n < 0)
	{

		write(1 , "-" , 1);
		n = -n;
	}
	if (n >= 10)
	{
		putnbr(n / 10);
		n %= 10;
	}
	number = n + '0';
	write(1 , &number , 1);
}
#include <stdio.h>
int	main(int ac, char **av)
{
	if (ac != 4)
	{
		write(1 , "wrong number of arguments\n" , 26);
		return 0;
	}
	int value_2 ;
	int value_1 = ft_atoi(av[1]);
	value_2 = ft_atoi(av[3]);
	char operation = av[2][0];
	if (operation == '+')
		putnbr(value_1 + value_2);
	if (operation == '-')
		putnbr(value_1 - value_2);
	if (operation == '/')
		putnbr(value_1 / value_2);	
	if (operation == '%')
		putnbr(value_1 % value_2);
	if (operation == '*')
		putnbr(value_1 * value_2);
	write(1 , "\n" , 1);
	return (0);
}


