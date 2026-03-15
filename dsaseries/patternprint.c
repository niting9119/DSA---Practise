#include <stdio.h>
int main()
{
    int n;
    printf("enter the number of rows AND COLUMNS:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - 1; j++)
        {
            printf("  ");
        }
    }

    for (int i, j = 1; j <= n; j++)
    {
        if (i == 1 || i == n || j == 1 || j == n)
            printf("* ");
    }
    printf("\n");

    return 0;
}