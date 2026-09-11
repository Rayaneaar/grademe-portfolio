#include <unistd.h>
void ft_putchar(char c)
{
    write(1, &c , 1);
}
void write_str(char *str)
{
    int i = 0;
    while (str[i])
    {
        ft_putchar(str[i]);
        i++;
    }
}
