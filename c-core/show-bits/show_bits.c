#include <unistd.h>
void pc(char c)
{
    write(1 , &c , 1);
}
void show_bits(unsigned char byte)
{
    int i = 7;
    while (i >= 0)
    {
        pc(((byte >> i) & 1) + '0');
        i--;
    }
}
