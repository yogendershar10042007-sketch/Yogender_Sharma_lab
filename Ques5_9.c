#include <stdio.h>

// Call by value: changes won't affect original variable
void callByValue(int x) {
    x = x + 10;
    printf("Inside callByValue: x = %d\n", x);
}

// Call by reference: changes will affect original variable
void callByReference(int *y) {
    *y = *y + 10;
    printf("Inside callByReference: y = %d\n", *y);
}

int main() {
    printf("Yogender Sharma 125113017\n");
    int a = 5, b = 5;

    printf("Before callByValue: a = %d\n", a);
    callByValue(a);
    printf("After callByValue: a = %d\n\n", a);

    printf("Before callByReference: b = %d\n", b);
    callByReference(&b);
    printf("After callByReference: b = %d\n", b);

    return 0;
}