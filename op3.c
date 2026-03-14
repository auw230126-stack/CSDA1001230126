#include <stdio.h>
#include <stdbool.h>

bool is_even(int n);

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (is_even(n))
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
}

bool is_even(int n)
{
    if (n % 2 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
