#include <stdio.h>

void count_even_odd(int arr[], int n, int *even, int *odd);

int main(void)
{
    int arr[100], n;
    int even = 0, odd = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    count_even_odd(arr, n, &even, &odd);

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);
}

void count_even_odd(int arr[], int n, int *even, int *odd)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}
