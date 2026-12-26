unsigned int lcm(unsigned int a, unsigned int b)
{
	if (a == 0 || b == 0)
		return 0;
	unsigned int i = a;
	while (i % b != 0)
			i += a;
	return (i);
}