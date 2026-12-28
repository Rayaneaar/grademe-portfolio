#include <stdlib.h>
#include <unistd.h>

// Each argument is one value. Print its bar: that many '#', then a newline.
// A value that is zero or negative gives an empty line, newline included.
int	main(int ac, char **av)
{
    if (ac == 1)
    {
        write(1 , "wrong number of arguments\n" , 26);
        return 0;
    }
    int i = 1;
    int value = 0;
    while(i < ac)
    {
        value = atoi(av[i]);
        for (int j = 0 ; j < value ; j++)
            write(1 , "#" , 1);
        write(1 , "\n" , 1);
        i++;
    }
	return (0);
}
