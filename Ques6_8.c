#include <stdio.h>

int main() {
    printf("Yogender Sharma 125113017\n");
    FILE *file1, *file2, *mergedFile;
    char fileName1[100], fileName2[100], mergedFileName[100];
    char ch;

    // Get file names from user
    printf("Enter the first file name: ");
    scanf("%s", fileName1);
    printf("Enter the second file name: ");
    scanf("%s", fileName2);
    printf("Enter the name of the merged file: ");
    scanf("%s", mergedFileName);

    // Open source files
    file1 = fopen(fileName1, "r");
    file2 = fopen(fileName2, "r");
    mergedFile = fopen(mergedFileName, "w");

    if (file1 == NULL || file2 == NULL || mergedFile == NULL) {
        printf("Error opening one or more files.\n");
        return 1;
    }

    // Copy contents of first file
    while ((ch = fgetc(file1)) != EOF) {
        fputc(ch, mergedFile);
    }

    // Copy contents of second file
    while ((ch = fgetc(file2)) != EOF) {
        fputc(ch, mergedFile);
    }

    printf("Files '%s' and '%s' merged into '%s' successfully.\n", fileName1, fileName2, mergedFileName);

    // Close all files
    fclose(file1);
    fclose(file2);
    fclose(mergedFile);

    return 0;
}