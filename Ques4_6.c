#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017 \n");
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    // Initialize min and max
    int min = *ptr;
    int max = *ptr;

    // Find min and max using pointers
    for(i = 1; i < n; i++) {
        if(*(ptr + i) < min)
            min = *(ptr + i);
        if(*(ptr + i) > max)
            max = *(ptr + i);
    }

    // Display results
    printf("Smallest number = %d\n", min);
    printf("Largest number = %d\n", max);

    return 0;
}