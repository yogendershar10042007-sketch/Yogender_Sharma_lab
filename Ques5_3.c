#include <stdio.h>

// Function to compute GCD using Euclidean algorithm
int findGCD(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    printf("Yogender Sharma 125113017");
    int num1, num2;

    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Call the function and display result
    int gcd = findGCD(num1, num2);
    printf("GCD of %d and %d is %d\n", num1, num2, gcd);

    return 0;
}