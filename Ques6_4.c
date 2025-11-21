#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    FILE *sourceFile, *targetFile;
    char sourceName[100], targetName[100];
    char ch;

    // Get file names from user
    printf("Enter source file name: ");
    scanf("%s", sourceName);
    printf("Enter target file name: ");
    scanf("%s", targetName);

    // Open source file in read mode
    sourceFile = fopen(sourceName, "r");
    if (sourceFile == NULL) {
        printf("Error: Cannot open source file.\n");
        return 1;
    }

    // Open target file in write mode
    targetFile = fopen(targetName, "w");
    if (targetFile == NULL) {
        printf("Error: Cannot create target file.\n");
        fclose(sourceFile);
        return 1;
    }

    // Copy contents character by character
    while ((ch = fgetc(sourceFile)) != EOF) {
        fputc(ch, targetFile);
    }

    printf("File copied successfully from '%s' to '%s'.\n", sourceName, targetName);

    // Close files
    fclose(sourceFile);
    fclose(targetFile);

    return 0;
}