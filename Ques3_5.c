#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic;
    float da;
    float hra;
    float gross;
};

int main() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];

    // Input employee details and compute gross salary
    for(int i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic);
        printf("DA: ");
        scanf("%f", &emp[i].da);
        printf("HRA: ");
        scanf("%f", &emp[i].hra);

        emp[i].gross = emp[i].basic + emp[i].da + emp[i].hra;
    }

    // Display employee details with gross salary
    printf("\n--- Employee Salary Details ---\n");
    for(int i = 0; i < n; i++) {
        printf("Employee ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Basic: ₹%.2f\n", emp[i].basic);
        printf("DA: ₹%.2f\n", emp[i].da);
        printf("HRA: ₹%.2f\n", emp[i].hra);
        printf("Gross Salary: ₹%.2f\n", emp[i].gross);
        printf("-----------------------------\n");
    }

    return 0;
}