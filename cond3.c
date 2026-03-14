#include <stdio.h>

int max3(int a, int b, int c);

int main(void)
{
    int a, b, c;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    int max = max3(a, b, c);

    printf("Maximum value: %d\n", max);
}

int max3(int a, int b, int c)
{
    int max = a;

    if (b > max)
    {
        max = b;
    }

    if (c > max)
    {
        max = c;
    }

    return max;
}
