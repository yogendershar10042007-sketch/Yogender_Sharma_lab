#include <stdio.h>

// Define nested structure for Date
struct Date {
    int day;
    int month;
    int year;
};

// Define structure for Student with nested Date
struct Student {
    int rollNumber;
    char name[50];
    struct Date dob;  // Nested structure
};

int main(){
    printf("Yogender sharma 125113017 \n");
    struct Student s;

    // Input student details
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNumber);
    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

    // Display student details
    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", s.rollNumber);
    printf("Name: %s\n", s.name);
    printf("Date of Birth: %02d-%02d-%04d\n", s.dob.day, s.dob.month, s.dob.year);

    return 0;
}