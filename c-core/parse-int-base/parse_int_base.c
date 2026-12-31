int get_index(char c , char *base)
{
    int i = 0;
    while (base[i])
    {
        if (c == base[i])
            return i;
        i++;
    }
    return -1;
}
int check_upper(const char *str){
    int i = 0;
    while (str[i])
    {
        if (str[i] <= 'Z' && str[i] >= 'A')
            return 1;
        i++;
    }
    return 0;
}


int parse_int_base(const char *str, int base)
{

    int sign = 1;
    int res = 0;
    if (base < 2 || base > 16)
    {
        return 0;
    }
    int i = 0;
    while ((str[i] <= 13 && str[i] >= 9) || str[i] == 32) 
        i++;
    if (str[i] =='+' || str[i] == '-')
    {
        if (str[i] == '-')
            sign *= -1;
        i++;
    
    }
    char *digits;
    if (check_upper(str))
    {

       digits = "0123456789ABCDEF";
    }
    else
    {
        digits = "0123456789abcdef";
    }
    while (get_index(str[i] , digits) != -1)
    {
        int index = get_index(str[i] , digits);
        if (index == -1 || index >= base)
            break;
        res = res * base + index; 
        i++;
    }
    return (res * sign);

}