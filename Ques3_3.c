#include <stdio.h>

struct Book {
    int id;
    char title[100];
    float price;
};

int main() {
    printf("Yogender Sharma 125113017\n");
    int n;
    printf("Enter number of books: ");
    scanf("%d", &n);

    struct Book books[n];

    // Input book details
    for(int i = 0; i < n; i++) {
        printf("\nEnter details for book %d:\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &books[i].id);
        printf("Title: ");
        scanf(" %[^\n]", books[i].title);  // Read string with spaces
        printf("Price: ");
        scanf("%f", &books[i].price);
    }

    // Display books priced above 500
    printf("\n--- Books Priced Above ₹500 ---\n");
    for(int i = 0; i < n; i++) {
        if(books[i].price > 500) {
            printf("Book ID: %d\n", books[i].id);
            printf("Title: %s\n", books[i].title);
            printf("Price: ₹%.2f\n", books[i].price);
            printf("--------------------------\n");
        }
    }

    return 0;
}