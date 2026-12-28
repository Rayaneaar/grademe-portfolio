#include <limits.h>

// Return 1 when a + b would fall outside the range of an int, 0 when it fits.
int	add_overflows(int a, int b)
{
    long total = a + b;
    if ((total - a) != b)
    {
        return (1);
    }
	return (0);
}

