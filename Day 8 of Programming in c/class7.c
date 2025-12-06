

#include <stdio.h>

int main()
{
    int n[5], i, sum = 0;

    // taking input
    for (i = 0; i < 5; i++)
    {
        printf("Enter a number : ");
        scanf("%d", &n[i]);
        sum = sum + n[i];   // add here itself
    }

    // printing values
    printf("\nValues are: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", n[i]);
    }

    printf("\nSum of values = %d", sum);

    return 0;
}
