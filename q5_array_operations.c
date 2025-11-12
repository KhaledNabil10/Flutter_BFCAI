#include <stdio.h>

int main() {
    int arr[5];
    int i;
    int max, min;
    int sum = 0;
    float average;
    
    // Read 5 integers from user
    printf("Enter 5 integers:\n");
    for (i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    // Initialize max and min with first element
    max = arr[0];
    min = arr[0];
    sum = arr[0];
    
    // Find max, min, and calculate sum
    for (i = 1; i < 5; i++) {
        // Update maximum
        if (arr[i] > max) {
            max = arr[i];
        }
        
        // Update minimum
        if (arr[i] < min) {
            min = arr[i];
        }
        
        // Add to sum
        sum += arr[i];
    }
    
    // Calculate average
    average = (float)sum / 5;
    
    // Display results
    printf("\n--- Results ---\n");
    printf("Array elements: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    
    return 0;
}
