#include <stdio.h>

// Function to check if a number is prime
int isPrime(int num) {
    int i;
    
    // Numbers less than 2 are not prime
    if (num < 2) {
        return 0;
    }
    
    // 2 is the only even prime number
    if (num == 2) {
        return 1;
    }
    
    // Even numbers greater than 2 are not prime
    if (num % 2 == 0) {
        return 0;
    }
    
    // Check odd divisors from 3 to sqrt(num)
    for (i = 3; i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0;  // Found a divisor, not prime
        }
    }
    
    return 1;  // No divisors found, it's prime
}

// Main function to test the isPrime function
int main() {
    int number;
    
    printf("Enter a number to check if it's prime: ");
    scanf("%d", &number);
    
    if (isPrime(number)) {
        printf("%d is a prime number.\n", number);
    } else {
        printf("%d is not a prime number.\n", number);
    }
    
    return 0;
}
