#include <stdio.h>

int main()
{
    int n[5];
    int i;

    for (i = 4; i >= 0; i--)
    {
        printf("Enter a number : ");
        scanf("%d", &n[i]);
    }

    printf("\nValues in reverse order:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", n[i]);
    }

    return 0;
}
