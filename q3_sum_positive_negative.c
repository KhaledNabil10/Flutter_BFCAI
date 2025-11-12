#include <stdio.h>

int main() {
    int numbers[10];
    int i;
    int sum_positive = 0;
    int sum_negative = 0;
    
    // Read 10 integers from user
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
    
    // Calculate sum of positive and negative numbers
    for (i = 0; i < 10; i++) {
        if (numbers[i] > 0) {
            sum_positive += numbers[i];
        } else if (numbers[i] < 0) {
            sum_negative += numbers[i];
        }
        // Note: Zero is neither positive nor negative
    }
    
    // Display results
    printf("\n--- Results ---\n");
    printf("Sum of positive numbers: %d\n", sum_positive);
    printf("Sum of negative numbers: %d\n", sum_negative);
    
    return 0;
}
