#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    printf("Yogender Sharma 125113017\n");
    int a, b;

    // Input two numbers
    printf("Enter two numbers:\n");
    printf("a = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);

    // Display before swap
    printf("\nBefore swapping: a = %d, b = %d\n", a, b);

    // Call swap function
    swap(&a, &b);

    // Display after swap
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}