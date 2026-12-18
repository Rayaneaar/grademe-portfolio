int is_digit(int c)
{
	return(c >= '0' && c <= '9');
}

int gm_atoi(const char *str)
{
	int sign = 1;
	int res = 0;
	int i = 0;
	while (str[i] == 32 || (str[i] <= 13 && str[i] >= 9))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while(str[i] && is_digit(str[i]))
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}
