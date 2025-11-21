#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    int a[100], b[100], c[200];
    int n1, n2, i, j;

    // Input size and elements of first array
    printf("Enter number of elements in first array: ");
    scanf("%d", &n1);
    printf("Enter %d elements for first array:\n", n1);
    for(i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
    }

    // Input size and elements of second array
    printf("Enter number of elements in second array: ");
    scanf("%d", &n2);
    printf("Enter %d elements for second array:\n", n2);
    for(i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
    }

    // Merge arrays
    for(i = 0; i < n1; i++) {
        c[i] = a[i];
    }
    for(j = 0; j < n2; j++) {
        c[i + j] = b[j];
    }

    // Print merged array
    printf("Merged array:\n");
    for(i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }

    return 0;
}