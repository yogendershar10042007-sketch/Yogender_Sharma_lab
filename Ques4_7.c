#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", ptr + i);  // Using pointer arithmetic to input
    }

    // Traverse and print using pointer arithmetic
    printf("Array elements are:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));  // Accessing elements via pointer
    }

    printf("\n");
    return 0;
}