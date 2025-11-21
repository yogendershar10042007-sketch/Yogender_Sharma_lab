#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    char source[100], destination[100];
    char *src = source;
    char *dest = destination;

    // Input source string
    printf("Enter a string: ");
    scanf("%s", source);  // Reads string until whitespace

    // Copy using pointers
    while (*src != '\0') {
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';  // Null-terminate the destination string

    // Display copied string
    printf("Copied string: %s\n", destination);

    return 0;
}