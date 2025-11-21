#include <stdio.h>

// Function to reverse a number
int reverseNumber(int num) {
    int reversed = 0;
    while (num != 0) {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    return reversed;
}

int main() {
    printf("yogender Sharma 125113017");
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    int reversed = reverseNumber(number);
    printf("Reversed number: %d\n", reversed);

    return 0;
}