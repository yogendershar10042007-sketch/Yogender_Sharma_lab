#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    char str[100];
    char *ptr = str;
    int length = 0;

    // Input string
    printf("Enter a string: ");
    scanf("%s", str);  // Reads string until whitespace

    // Calculate length using pointer
    while (*ptr != '\0') {
        length++;
        ptr++;
    }

    // Display result
    printf("Length of the string = %d\n", length);

    return 0;
}