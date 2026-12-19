int max(int *tab, unsigned int len)
{
	unsigned int i = 0;
	int max_n = tab[0];
	if (len == 0)
		return(0);
	while (i < len)
	{
		if (max_n < tab[i])
			max_n = tab[i];
		i++;	
	}
	return (max_n);
}
