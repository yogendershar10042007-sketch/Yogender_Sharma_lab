#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    FILE *fp;
    char filename[100], text[1000];

    // Get file name from user
    printf("Enter the name of the file to append to: ");
    scanf("%s", filename);

    // Open file in append mode
    fp = fopen(filename, "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Clear input buffer and get user input
    getchar();  // Consume leftover newline
    printf("Enter text to append (end with ENTER):\n");
    fgets(text, sizeof(text), stdin);

    // Append text to file
    fputs(text, fp);

    // Close file
    fclose(fp);

    printf("Text appended to '%s' successfully.\n", filename);

    return 0;
}