#include <stdio.h>

int main()
{
    int arr[100], n, i;
    int max, min;

    // Input size of array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Assume first element is max and min
    max = arr[0];
    min = arr[0];

    // Find max and min
    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }

        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    // Print maximum and minimum
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    // Print array in reverse order
    printf("Array in reverse order:\n");
    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
