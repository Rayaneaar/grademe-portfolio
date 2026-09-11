int ft_strlen(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}
char *rev_str(char *str)
{
	int i = 0;
	int len = ft_strlen(str) - 1;
	int tmp;
	while (i < len)
	{
		tmp = str[i];
		str[i] = str[len];
		str[len] = tmp;
		len--;
		i++ ;
	}
	return (str);
}
