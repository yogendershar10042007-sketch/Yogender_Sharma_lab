#include <stdio.h>

int main() {
    printf("yogender Sharma 125113017\n");
    FILE *fp;
    char filename[100];
    int num, sum = 0, count = 0;
    float average;

    // Get file name from user
    printf("Enter the filename: ");
    scanf("%s", filename);

    // Open file in read mode
    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Read numbers and compute sum and count
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    // Check if any numbers were read
    if (count == 0) {
        printf("No numbers found in the file.\n");
    } else {
        average = (float)sum / count;
        printf("Total numbers read: %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Average = %.2f\n", average);
    }

    return 0;
}