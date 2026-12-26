#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = (unsigned char *)s;
	while (i < n)
	{
		ptr[i] = (unsigned char)c;
		i++;
	}
	return (ptr);
}
void	*gm_calloc(size_t nmemb, size_t size)
{
	void *ptr;
	size_t total = nmemb * size;
	if (total != 0 && total / nmemb != size)
		return (NULL);
	if (total == 0)
	{
		ptr = malloc(1);
		return (ptr);
	}
	ptr = malloc(total);
	if (!ptr)
		return(ptr);
	ptr = ft_memset(ptr , 0 , total)	;
	return (ptr);
}
