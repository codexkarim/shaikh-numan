#include <stdio.h>

int main()
{
    int n[5], i, even = 0, odd = 0, a, sum = 0;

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

        sum += n[i];  
    }
    a = n[0];  
    for (i = 1; i < 5; i++)
    {
        if (n[i] < a)
        {
            a = n[i];
        }
    }

    printf("\nEven Count = %d", even);
    printf("\nOdd Count = %d", odd);
    printf("\nSum = %d", sum);
    printf("\nSmallest Number = %d", a);

    return 0;
}
