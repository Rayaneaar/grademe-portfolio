#include <unistd.h>

// Print n in decimal on standard output, with no newline.
// n is between 0 and INT_MAX.
void ft_putchar(char c)
{
	write(1 , &c , 1);
}
void	put_number(int nb)
{
	long n = nb;

	if (n < 0)
	{
		write(1 , "-" , 1);
		n = -n;
	}
	if (n >= 10)
	{
		put_number(n / 10);
		n = n % 10;
	}
	ft_putchar(n + '0');
}