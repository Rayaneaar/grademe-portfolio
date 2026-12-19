#include <unistd.h>
int len(char *s){
	int i = 0;
	while (s[i])
		i++;
	return i;
}
int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	write(1 , "aaBBccDDeeFFggHHiiJJkkLLmmNNooPPqqRRssTTuuVVwwXXyyZZ" ,len("aaBBccDDeeFFggHHiiJJkkLLmmNNooPPqqRRssTTuuVVwwXXyyZZ"));
	write(1 , "\n" , 1);
	return (0);
}
