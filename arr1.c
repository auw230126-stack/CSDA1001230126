#include <stdio.h>

// Function prototypes
void input_array(int arr[], int n);
void print_array(int arr[], int n);

int main(void)
{
    int arr[100], n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Call function to input array elements
    input_array(arr, n);

    // Call function to print array elements
    print_array(arr, n);

    return 0;
}

// Function to input n integers into the array
void input_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

// Function to print n integers of the array in one line
void print_array(int arr[], int n)
{
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
