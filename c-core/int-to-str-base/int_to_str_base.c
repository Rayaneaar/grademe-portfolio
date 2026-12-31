#include <stdlib.h>
int get_len(long n , int base){
    int len = 1;
    if (n < 0)
    {
        if (base == 10)
            len++;
        n *= -1;
    }
    while (n >= base){
        len++;
        n /= base;
    }
    return len;
}


char *int_to_str_base(int value, int base)
{
 
    if (base < 2 || base > 16)
        return NULL;
    long n;
    if (base == 10)
        n = value;
    else
        n = (unsigned int)value;
    char *digit = "0123456789abcdef";
    int len = get_len(n , base);
    char *str = malloc(sizeof(char) * len + 1);
    if (!str)
        return NULL;
    if (n < 0)
    {
        if (base == 10)
            str[0] = '-';
       n *= -1 ;
    }
    str[len] = '\0';
    while (n >= base)
    {
        str[--len] = digit[(n % base)];
        n /= base;
    }
    str[--len] = digit[n];
    return str;
}