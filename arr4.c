#include <stdio.h>

int factorial(int n);

int main(void)
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));
}

int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
        fact *= i;

    return fact;
}
