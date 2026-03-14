#include <stdio.h>
#include <stdbool.h>

bool is_palindrome(int arr[], int len);

int main(void)
{
    int n, arr[20], len = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    int temp = n;

    while (temp > 0)
    {
        arr[len] = temp % 10;
        temp /= 10;
        len++;
    }

    if (is_palindrome(arr, len))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

bool is_palindrome(int arr[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - 1 - i])
            return false;
    }

    return true;
}
