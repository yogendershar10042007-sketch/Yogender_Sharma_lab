#include <stdio.h>

// Recursive function to find sum of digits
int sumOfDigits(int num) {
    if (num == 0)
        return 0;
    else
        return (num % 10) + sumOfDigits(num / 10);
}

int main() {
    printf("Yogender Sharma 125113017");
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    int sum = sumOfDigits(number);
    printf("Sum of digits of %d is %d\n", number, sum);

    return 0;
}