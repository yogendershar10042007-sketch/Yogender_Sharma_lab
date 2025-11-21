#include <stdio.h>

// Define the structure
struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    printf("Yogender Sharma 125113017 \n");
    struct Employee emp;

    // Pointer to structure
    struct Employee *ptr = &emp;

    // Input using pointer
    printf("Enter Employee ID: ");
    scanf("%d", &ptr->id);  // Access using arrow operator
    printf("Enter Employee Name: ");
    scanf(" %[^\n]", ptr->name);
    printf("Enter Salary: ");
    scanf("%f", &ptr->salary);

    // Modify salary
    ptr->salary += 1000;  // Increase salary by 1000

    // Display using pointer
    printf("\n--- Modified Employee Details ---\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Updated Salary: ₹%.2f\n", ptr->salary);

    return 0;
}