#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int i;
    int vowels = 0;
    int consonants = 0;
    int length;
    char ch;
    
    // Read string from user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    // Remove newline character if present
    length = strlen(str);
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }
    
    // Count vowels and consonants
    for (i = 0; i < length; i++) {
        ch = tolower(str[i]);  // Convert to lowercase for easier checking
        
        // Check if character is a letter
        if (isalpha(str[i])) {
            // Check if it's a vowel
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
        // Ignore non-alphabetic characters (spaces, digits, punctuation)
    }
    
    // Display results
    printf("\n--- Results ---\n");
    printf("String: \"%s\"\n", str);
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);
    printf("Total letters: %d\n", vowels + consonants);
    
    return 0;
}
