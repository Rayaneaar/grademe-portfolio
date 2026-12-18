#include <unistd.h>

void repair(char *str, int i, int left, int right, int balance)
{
    char c;

    if (balance < 0)
        return;
    if (!str[i])
    {
        if (left == 0 && right == 0 && balance == 0)
        {
            write(1, str, i);
            write(1, "\n", 1);
        }
        return;
    }
    c = str[i];
    if (c == '(' && left > 0)
    {
        str[i] = ' ';
        repair(str, i + 1, left - 1, right, balance);
        str[i] = c;
    }
    else if (c == ')' && right > 0)
    {
        str[i] = ' ';
        repair(str, i + 1, left, right - 1, balance);
        str[i] = c;
    }
    if (c == '(')
        repair(str, i + 1, left, right, balance + 1);
    else
        repair(str, i + 1, left, right, balance - 1);
}

int main(int ac, char **av)
{
    int i = 0;
    int left = 0;
    int right = 0;

    if (ac != 2)
        return (1);
    while (av[1][i])
    {
        if (av[1][i] == '(')
            left++;
        else if (av[1][i] == ')')
        {
            if (left > 0)
                left--;
            else
                right++;
        }
        i++;
    }
    repair(av[1], 0, left, right, 0);
    return (0);
}