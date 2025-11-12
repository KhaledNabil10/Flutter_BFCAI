#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *a, int *b) {
    int temp;
    
    // Swap values using dereferencing
    temp = *a;   // Store value at address a in temp
    *a = *b;     // Copy value at address b to address a
    *b = temp;   // Copy temp to address b
}

int main() {
    int num1, num2;
    
    // Read two numbers from user
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    // Display before swap
    printf("\nBefore swap:\n");
    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);
    
    // Call swap function with addresses
    swap(&num1, &num2);
    
    // Display after swap
    printf("\nAfter swap:\n");
    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);
    
    return 0;
}
