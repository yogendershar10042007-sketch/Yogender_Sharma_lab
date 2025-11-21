#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main() {
    printf("Yogender Sharma 125113017\n");
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];
    int topIndex = 0;

    // Input student details
    for(i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf(" %[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);

        // Track highest marks
        if(students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    // Display student with highest marks
    printf("\n--- Student with Highest Marks ---\n");
    printf("Roll Number: %d\n", students[topIndex].rollNumber);
    printf("Name: %s\n", students[topIndex].name);
    printf("Marks: %.2f\n", students[topIndex].marks);

    return 0;
}