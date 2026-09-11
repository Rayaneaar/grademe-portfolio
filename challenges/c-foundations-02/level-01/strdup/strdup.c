#include <stdlib.h>
int ft_strlen(const char *src)
{
	int i = 0;
	while (src[i])
		i++;
	return (i);
}
char *strdup(const char *src)
{
	int i = 0;
	int src_len = ft_strlen(src);
	char *dest = malloc((sizeof(char) * src_len + 1));
	if (!dest)
		return (NULL);
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
