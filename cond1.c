#include <stdio.h>

int sign(int n);

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    int result = sign(n);

    if (result == 1)
    {
        printf("The number is positive\n");
    }
    else if (result == -1)
    {
        printf("The number is negative\n");
    }
    else
    {
        printf("The number is zero\n");
    }
}

int sign(int n)
{
    if (n > 0)
    {
        return 1;
    }
    else if (n < 0)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}
