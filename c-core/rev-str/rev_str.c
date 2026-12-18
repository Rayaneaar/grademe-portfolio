int len(char *s)
{
	int i = 0;
	while (s[i])
		i++;
	return i;
}
char *rev_str(char *s)
{
	int rev = len(s) - 1;
	int i = 0;
	int temp;
	while (i < rev)
	{
		temp = s[i];
		s[i] = s[rev];
		s[rev] = temp;
		rev--;
		i++;
	}
	return s;
}