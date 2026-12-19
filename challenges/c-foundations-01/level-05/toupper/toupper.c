int	gm_toupper(int c)
{
	if (c <= 'z' && c >= 'a')
		return (c -= 32);
	else
		return (c);
}
