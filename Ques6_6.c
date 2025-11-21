#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    printf("Yogender Sharma 125113017\n");
    FILE *fp;
    struct Student s;
    int choice;

    do {
        printf("\n1. Add Student Record\n2. Display All Records\n3. Exit\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                fp = fopen("students.txt", "a");
                if (fp == NULL) {
                    printf("Error opening file!\n");
                    exit(1);
                }

                printf("Enter name: ");
                scanf("%s", s.name);
                printf("Enter roll number: ");
                scanf("%d", &s.roll);
                printf("Enter marks: ");
                scanf("%f", &s.marks);

                fprintf(fp, "%s %d %.2f\n", s.name, s.roll, s.marks);
                fclose(fp);
                printf("Record added successfully.\n");
                break;

            case 2:
                fp = fopen("students.txt", "r");
                if (fp == NULL) {
                    printf("Error opening file!\n");
                    exit(1);
                }

                printf("\nStudent Records:\n");
                while (fscanf(fp, "%s %d %f", s.name, &s.roll, &s.marks) != EOF) {
                    printf("Name: %s, Roll: %d, Marks: %.2f\n", s.name, s.roll, s.marks);
                }
                fclose(fp);
                break;

            case 3:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 3);

    return 0;
}