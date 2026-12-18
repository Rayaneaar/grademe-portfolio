#include <stddef.h>

int ft_strlen(char *s){
	int i = 0;
	while (s[i])
		i++;
	return i;
}
char	*gm_strrchr(const char *s, int c)
{
	int i = ft_strlen((char *)s);
	if (s[i] == (char)c)
		return ((char *)s + i);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return((char *)s + i);
		i--;
	}
	return (NULL);
}