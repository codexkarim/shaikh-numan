
#include <stdio.h>

int main()
{

    int n[5], i, even = 0, odd = 0;
    for (i = 0; i < 5; i++)
    {
        printf("Enter a number : ");
        scanf("%d", &n[i]);
    }
    for (i = 0; i < 5; i++)
    {
        printf("%d\t", n[i]);
        if (n[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("No of Even = %d", even);
    printf("No of Odd = %d", odd);
    return 0;
}