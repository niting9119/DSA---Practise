#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n, i = 2;
    bool isPrime = true;
    bool invalid = false;
    printf("The given number is:");
    scanf("%d", &n);

    while (i <= (n - 1))
    {
        if (n <= 0)
        {
            printf("Invalid number");
            invalid = true;
            break;
        }

        else if (n % i == 0)
        {
            printf("composite6 number:");
            isPrime = false;
            break;
        }
        i += 1;
    }
    if (isPrime == true && invalid == false)
    {
        printf("prime number\n");
    }
    return 0;
}