int ft_strlen(char *s)
{
	int i = 0;
	while (s[i])
		i++;
	return i;
}

char	*gm_strcat(char *dst, const char *src)
{
	int i = ft_strlen(dst);
	int j = 0;
	while (src[j])
	{
		dst[i] = src[j];
		j++;
		i++;
	}
	dst[i] = '\0';
	return (dst);
}