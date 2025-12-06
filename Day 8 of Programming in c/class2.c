// Program to print 1 to 20 numeric series except 3, 4, & 13 values

#include <stdio.h>

int main()
{

    int i;
    for (i = 1; i <= 20; i++)
    {
        if (i == 3 || i == 4 || i == 13)
            continue;
        else
            printf("%d\n", i);
    }
    return 0;
}