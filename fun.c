// write a function which will accept arrays and it size as n and return the difference between first and last element

#include <stdio.h>

int diffFirstLast(int arr[], int n)
 {
    if (n == 0) return 0;
    return arr[n - 1] - arr[0];
}

int main() 
{
    int arr[] = {5, 10, 15, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Difference: %d\n", diffFirstLast(arr, n));
    return 0;
}

