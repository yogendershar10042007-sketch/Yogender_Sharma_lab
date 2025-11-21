#include <stdio.h>

// Function to calculate average
float calculateAverage(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (float)sum / n;
}

int main() {
    printf("Yogender Sharma 125113017\n");
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Call the function and display result
    float avg = calculateAverage(arr, n);
    printf("Average of the array = %.2f\n", avg);

    return 0;
}