#include <stdio.h>

int main()
{

    int n[5], a, i;
    for (i = 0; i < 5; i++)
    {
        printf("Enter a number : ");
        scanf("%d", &n[i]);
    }
    a = n[0];
    for (i = 0; i < 5; i++)
    {
        if (n[i] < a)
        {
            a = n[i];
        }
    }
    printf("%d\n", a);
    return 0;
}