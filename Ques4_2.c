#include <stdio.h>

int main() {
    printf("yogender sharma 125113017\n");
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;
    int sum = 0;

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", ptr + i);  // Using pointer arithmetic
    }

    // Calculate sum using pointers
    for(i = 0; i < n; i++) {
        sum += *(ptr + i);  // Dereferencing pointer
    }

    // Display result
    printf("Sum of array elements = %d\n", sum);

    return 0;
}