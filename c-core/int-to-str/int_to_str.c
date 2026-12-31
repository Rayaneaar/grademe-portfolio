#include <stdlib.h>

int get_len(long n)
{
    int len = 1;
    if (n < 0)
    {
        len++;
        n *= -1;
    }
    while (n >= 10)
    {
        len++;
        n /= 10;
    }
    return len;
}

char *int_to_str(int n)
{
    long nb = n;
    int len = get_len(nb);
    char *str = malloc(sizeof(char) * len + 1);
    if (!str)
        return NULL;
    if (nb < 0)
    {
        str[0] = '-';
        nb *= -1;
    }
    str[len] = '\0';
    while (nb >= 10)
    {
        str[--len] = (nb % 10) + '0';
        nb /= 10;
    }
    str[--len] = nb + '0';
    return str;
}
