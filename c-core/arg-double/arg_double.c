#include <unistd.h>

// argv[1] holds only decimal digits, worth 0 to 1000000000.
// Print twice that value, then a newline.


int ft_atoi(char *s)
{
	int sign = 1;
	int res = 0;
	int i = 0;
	while (s[i] == 32 || (s[i] <= 13 && s[i] >= 9))
		i++;
	while (s[i] == '-'  || s[i] == '+')
	{
		if (s[i] == '-')
			sign *= -1;
		i++;
	}
	while(s[i] && (s[i] >= '0' && s[i] <= '9'))
	{
		res = res * 10 + (s[i] - '0');
		i++;
	}
	return (res * sign);
}
void cha(char c){
	write(1 , &c , 1);
}
void ft_putnbr(int n )
{
	if (n < 0)
	{
		write(1 , "-" , 1);
		n = -n;
	}
	if (n >= 10)
	{
		ft_putnbr(n / 10);
		n %= 10;
	}
	cha(n + '0');
}
int	main(int ac, char **av)
{
	if (ac != 2)
	{
		write(1 , "wrong number of arguments\n" , 26);
		return 0;
	}
	int a = ft_atoi(av[1]);
	ft_putnbr(a * 2);
	write(1 , "\n" , 1);
	
	return (0);
}
