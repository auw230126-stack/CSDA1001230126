#include <cs50.h>
#include <stdio.h>

// Function prototypes
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int get_remainder(int a, int b);

int main(void)
{
    int a = get_int("Enter first integer: ");
    int b = get_int("Enter second integer: ");

    printf("Addition: %i\n", add(a, b));
    printf("Subtraction: %i\n", subtract(a, b));
    printf("Multiplication: %i\n", multiply(a, b));
    printf("Remainder: %i\n", get_remainder(a, b));
}

// Function definitions
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int get_remainder(int a, int b)
{
    return a % b;
}
