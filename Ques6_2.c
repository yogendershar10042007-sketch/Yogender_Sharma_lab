#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    FILE *fp;
    char filename[100], text[1000];

    // Get file name from user
    printf("Enter the name of the file to create: ");
    scanf("%s", filename);

    // Open file in write mode
    fp = fopen(filename, "w");

    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    // Clear input buffer and get user input
    getchar();  // To consume the newline character left by scanf
    printf("Enter text to write into the file (end with ENTER):\n");
    fgets(text, sizeof(text), stdin);

    // Write to file
    fputs(text, fp);

    // Close file
    fclose(fp);

    printf("Text written to '%s' successfully.\n", filename);

    return 0;
}