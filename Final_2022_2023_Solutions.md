# Final Exam 2022~2023 - Complete Solutions with Explanations

## Question 1: Multiple Choice Questions

### 1) Which of the following is not a valid variable name in C?
**Answer: c) 2variable**

**Explanation:** 
- Variable names in C cannot start with a digit
- They must start with a letter (a-z, A-Z) or underscore (_)
- `2variable` starts with a digit, making it invalid
- `variable2`, `_variable`, and `variable_2` are all valid

---

### 2) What is the output of the following code?
```c
int x = 5;
printf("%d", x++);
```
**Answer: a) 5**

**Explanation:**
- `x++` is a post-increment operator
- It first uses the current value of x (which is 5) in the expression
- Then increments x to 6 after the expression is evaluated
- So it prints 5, not 6

---

### 3) Which operator has the highest precedence?
**Answer: a) ()**

**Explanation:**
- Parentheses () have the highest precedence in C
- Order of precedence (highest to lowest):
  1. () - Parentheses
  2. *, /, % - Multiplication, Division, Modulus
  3. +, - - Addition, Subtraction
  4. = - Assignment (lowest)

---

### 4) What is the size of int data type in C (on most systems)?
**Answer: c) 4 bytes**

**Explanation:**
- On most modern 32-bit and 64-bit systems, `int` is 4 bytes (32 bits)
- This can vary by system, but 4 bytes is the standard
- Range: -2,147,483,648 to 2,147,483,647 for signed int

---

### 5) Which loop is guaranteed to execute at least once?
**Answer: c) do-while loop**

**Explanation:**
- `do-while` loop checks the condition AFTER executing the loop body
- Syntax:
  ```c
  do {
      // code executes at least once
  } while (condition);
  ```
- `while` and `for` loops check the condition before execution
- If the condition is false initially, they won't execute at all

---

## Question 2: Code Analysis - Find the Output

### Code:
```c
#include <stdio.h>
int main() {
    int a = 10, b = 20, c;
    c = a++ + ++b;
    printf("%d %d %d", a, b, c);
    return 0;
}
```

### Output: `11 21 31`

### Detailed Explanation:

**Initial values:**
- `a = 10`
- `b = 20`
- `c` is uninitialized

**Expression: `c = a++ + ++b;`**

1. **`a++`** (post-increment):
   - Uses current value of `a` (10) in the expression
   - Then increments `a` to 11 after use
   - Contributes 10 to the expression

2. **`++b`** (pre-increment):
   - Increments `b` first from 20 to 21
   - Then uses the new value (21) in the expression
   - Contributes 21 to the expression

3. **Calculation:**
   - `c = 10 + 21 = 31`

**Final values:**
- `a = 11` (incremented after use)
- `b = 21` (incremented before use)
- `c = 31` (sum of 10 + 21)

**Output:** `11 21 31`

---

## Question 3: Write a C Program

### Task: Write a program that reads 10 integers and prints the sum of positive numbers and the sum of negative numbers separately.

```c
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
```

### Explanation:

1. **Variable Declaration:**
   - `numbers[10]`: Array to store 10 integers
   - `sum_positive`: Accumulator for positive numbers (initialized to 0)
   - `sum_negative`: Accumulator for negative numbers (initialized to 0)

2. **Input Loop:**
   - Uses `for` loop to read 10 integers
   - `scanf("%d", &numbers[i])` reads each integer

3. **Processing Loop:**
   - Iterates through all 10 numbers
   - `if (numbers[i] > 0)`: Adds to positive sum
   - `else if (numbers[i] < 0)`: Adds to negative sum
   - Zero is ignored (neither positive nor negative)

4. **Output:**
   - Prints both sums separately

**Example Run:**
```
Enter 10 integers:
Number 1: 5
Number 2: -3
Number 3: 8
Number 4: -2
Number 5: 0
Number 6: 10
Number 7: -7
Number 8: 4
Number 9: -1
Number 10: 6

--- Results ---
Sum of positive numbers: 33
Sum of negative numbers: -13
```

---

## Question 4: Function to Check Prime Number

### Task: Write a function that takes an integer and returns 1 if it's prime, 0 otherwise.

```c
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
```

### Explanation:

**Prime Number Definition:**
- A prime number is a natural number greater than 1
- It has exactly two divisors: 1 and itself
- Examples: 2, 3, 5, 7, 11, 13, 17, 19, 23, 29...

**Algorithm Logic:**

1. **Base Cases:**
   - `if (num < 2)`: Numbers less than 2 (including negative numbers, 0, and 1) are not prime
   - `if (num == 2)`: 2 is the smallest and only even prime number
   - `if (num % 2 == 0)`: All other even numbers are not prime

2. **Optimization:**
   - Only check odd divisors (i += 2)
   - Only check up to √num (i * i <= num)
   - Why? If num has a divisor greater than √num, it must also have a corresponding divisor less than √num

3. **Loop Logic:**
   - Start from 3 (first odd number after 2)
   - Check if `num % i == 0` (if i divides num evenly)
   - If yes, num is not prime (return 0)
   - If no divisor found, num is prime (return 1)

**Example Runs:**
```
Input: 17
Output: 17 is a prime number.

Input: 20
Output: 20 is not a prime number.

Input: 1
Output: 1 is not a prime number.

Input: 2
Output: 2 is a prime number.
```

**Time Complexity:** O(√n) - Very efficient for large numbers

---

## Question 5: Array Operations

### Task: Write a program that reads an array of 5 integers, finds the maximum and minimum values, and calculates the average.

```c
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
```

### Explanation:

**Algorithm Steps:**

1. **Input Phase:**
   - Declare array of size 5
   - Use loop to read 5 integers from user

2. **Initialization:**
   - Set `max = arr[0]` (assume first element is maximum)
   - Set `min = arr[0]` (assume first element is minimum)
   - Set `sum = arr[0]` (start sum with first element)

3. **Processing Loop (from index 1 to 4):**
   - **Find Maximum:** If current element > max, update max
   - **Find Minimum:** If current element < min, update min
   - **Calculate Sum:** Add current element to sum

4. **Calculate Average:**
   - `average = (float)sum / 5`
   - Cast to float for decimal precision

5. **Output:**
   - Display all elements
   - Show max, min, sum, and average

**Example Run:**
```
Enter 5 integers:
Element 1: 15
Element 2: 8
Element 3: 23
Element 4: 4
Element 5: 19

--- Results ---
Array elements: 15 8 23 4 19
Maximum value: 23
Minimum value: 4
Sum: 69
Average: 13.80
```

**Key Concepts:**
- Array indexing starts at 0
- Type casting `(float)` for decimal division
- Efficient single-pass algorithm (O(n) time complexity)

---

## Question 6: String Manipulation

### Task: Write a program that reads a string and counts the number of vowels and consonants.

```c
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
```

### Explanation:

**Key Functions Used:**

1. **`fgets(str, sizeof(str), stdin)`:**
   - Reads a line of text including spaces
   - Safer than `scanf` for strings
   - Includes newline character '\n' at the end

2. **`strlen(str)`:**
   - Returns the length of the string
   - Counts characters until '\0' (null terminator)

3. **`tolower(ch)`:**
   - Converts character to lowercase
   - Makes vowel checking easier (only check lowercase vowels)

4. **`isalpha(ch)`:**
   - Checks if character is a letter (a-z, A-Z)
   - Returns non-zero if true, 0 if false

**Algorithm Logic:**

1. **Input:** Read string using `fgets`
2. **Clean:** Remove trailing newline character
3. **Process:** Loop through each character
   - Convert to lowercase
   - Check if it's a letter
   - If letter, check if vowel (a, e, i, o, u)
   - Increment appropriate counter
4. **Output:** Display counts

**Example Runs:**

```
Enter a string: Hello World

--- Results ---
String: "Hello World"
Number of vowels: 3
Number of consonants: 7
Total letters: 10
```

```
Enter a string: Programming in C is fun!

--- Results ---
String: "Programming in C is fun!"
Number of vowels: 6
Number of consonants: 13
Total letters: 19
```

**Vowels:** a, e, i, o, u (and their uppercase versions)
**Consonants:** All other letters

---

## Question 7: Pointer Basics

### Task: Explain pointers and write a program that swaps two numbers using pointers.

### What are Pointers?

**Definition:**
- A pointer is a variable that stores the memory address of another variable
- Instead of holding a value directly, it "points to" where the value is stored in memory

**Syntax:**
```c
int *ptr;  // Declares a pointer to an integer
```

**Key Operators:**
- `&` (Address-of operator): Gets the memory address of a variable
- `*` (Dereference operator): Accesses the value at the address stored in pointer

**Example:**
```c
int x = 10;
int *ptr = &x;  // ptr stores the address of x
printf("%d", *ptr);  // Prints 10 (value at address)
```

### Program: Swap Two Numbers Using Pointers

```c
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
```

### Detailed Explanation:

**Why Use Pointers for Swapping?**
- In C, function arguments are passed by value (copy)
- Changes inside function don't affect original variables
- Pointers allow us to modify original variables by passing their addresses

**How It Works:**

1. **Function Declaration:**
   ```c
   void swap(int *a, int *b)
   ```
   - `int *a`: Pointer to integer (will store address of num1)
   - `int *b`: Pointer to integer (will store address of num2)

2. **Function Call:**
   ```c
   swap(&num1, &num2);
   ```
   - `&num1`: Address of num1
   - `&num2`: Address of num2

3. **Inside swap() function:**
   ```c
   temp = *a;   // temp = value at address a (num1's value)
   *a = *b;     // value at address a = value at address b
   *b = temp;   // value at address b = temp
   ```

**Memory Visualization:**

```
Before swap:
num1: [15]  (address: 0x1000)
num2: [25]  (address: 0x1004)

Inside swap function:
a → 0x1000 (points to num1)
b → 0x1004 (points to num2)

Step 1: temp = *a;
temp: [15]

Step 2: *a = *b;
num1: [25]  (modified through pointer)

Step 3: *b = temp;
num2: [15]  (modified through pointer)

After swap:
num1: [25]
num2: [15]
```

**Example Run:**
```
Enter first number: 15
Enter second number: 25

Before swap:
num1 = 15
num2 = 25

After swap:
num1 = 25
num2 = 15
```

**Key Concepts:**
- Pass by reference using pointers
- Dereferencing to access/modify values
- Direct memory manipulation

---

## Question 8: Structures

### Task: Define a structure for a student (name, ID, grade) and write a program to read and display information for 3 students.

```c
#include <stdio.h>
#include <string.h>

// Define structure for Student
struct Student {
    char name[50];
    int id;
    float grade;
};

int main() {
    struct Student students[3];
    int i;
    
    // Read information for 3 students
    printf("Enter information for 3 students:\n\n");
    
    for (i = 0; i < 3; i++) {
        printf("Student %d:\n", i + 1);
        
        // Read name
        printf("  Name: ");
        // Clear input buffer
        if (i == 0) {
            getchar();  // Clear newline from previous input
        }
        fgets(students[i].name, sizeof(students[i].name), stdin);
        // Remove trailing newline
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        // Read ID
        printf("  ID: ");
        scanf("%d", &students[i].id);
        
        // Read grade
        printf("  Grade: ");
        scanf("%f", &students[i].grade);
        
        printf("\n");
    }
    
    // Display information for all students
    printf("\n========================================\n");
    printf("         STUDENT INFORMATION\n");
    printf("========================================\n\n");
    
    for (i = 0; i < 3; i++) {
        printf("Student %d:\n", i + 1);
        printf("  Name:  %s\n", students[i].name);
        printf("  ID:    %d\n", students[i].id);
        printf("  Grade: %.2f\n", students[i].grade);
        printf("----------------------------------------\n");
    }
    
    // Calculate and display average grade
    float total_grade = 0;
    for (i = 0; i < 3; i++) {
        total_grade += students[i].grade;
    }
    float average = total_grade / 3;
    
    printf("\nAverage Grade: %.2f\n", average);
    
    return 0;
}
```

### Explanation:

**What is a Structure?**
- A structure is a user-defined data type in C
- Groups related variables of different types under one name
- Allows organizing complex data

**Structure Definition:**
```c
struct Student {
    char name[50];   // Member 1: Student name
    int id;          // Member 2: Student ID
    float grade;     // Member 3: Student grade
};
```

**Accessing Structure Members:**
- Use dot operator (`.`)
- Syntax: `structure_variable.member_name`
- Example: `students[0].name`, `students[0].id`

**Program Flow:**

1. **Declaration:**
   ```c
   struct Student students[3];
   ```
   - Creates array of 3 Student structures

2. **Input Loop:**
   - For each student (i = 0 to 2):
     - Read name using `fgets()` (handles spaces)
     - Read ID using `scanf()`
     - Read grade using `scanf()`

3. **Output Loop:**
   - Display formatted information for each student
   - Show name, ID, and grade

4. **Bonus Calculation:**
   - Calculate average grade of all students

**Example Run:**
```
Enter information for 3 students:

Student 1:
  Name: Ahmed Mohamed
  ID: 1001
  Grade: 85.5

Student 2:
  Name: Sara Ali
  ID: 1002
  Grade: 92.0

Student 3:
  Name: Omar Hassan
  ID: 1003
  Grade: 78.5

========================================
         STUDENT INFORMATION
========================================

Student 1:
  Name:  Ahmed Mohamed
  ID:    1001
  Grade: 85.50
----------------------------------------
Student 2:
  Name:  Sara Ali
  ID:    1002
  Grade: 92.00
----------------------------------------
Student 3:
  Name:  Omar Hassan
  ID:    1003
  Grade: 78.50
----------------------------------------

Average Grade: 85.33
```

**Key Concepts:**
- Structure definition and declaration
- Array of structures
- Accessing structure members
- Practical data organization

---

## Summary of Key C Programming Concepts Covered

### 1. **Variables and Data Types**
- Valid naming conventions
- int, float, char types
- Size of data types

### 2. **Operators**
- Increment/Decrement (++, --)
- Pre-increment vs Post-increment
- Operator precedence

### 3. **Control Structures**
- if-else statements
- for loops
- while loops
- do-while loops

### 4. **Arrays**
- Declaration and initialization
- Array traversal
- Finding max/min
- Array operations

### 5. **Functions**
- Function definition and declaration
- Parameters and return values
- Function calls

### 6. **Pointers**
- Pointer declaration
- Address-of operator (&)
- Dereference operator (*)
- Pass by reference

### 7. **Strings**
- String input/output
- String manipulation
- Character operations

### 8. **Structures**
- Structure definition
- Structure members
- Array of structures
- Accessing members

---

## Tips for Exam Success

1. **Understand Operator Precedence:**
   - Parentheses first
   - Then multiplication/division
   - Then addition/subtraction
   - Assignment last

2. **Remember Pre vs Post Increment:**
   - `++x`: Increment first, then use
   - `x++`: Use first, then increment

3. **Array Indexing:**
   - Always starts at 0
   - Last index is size - 1

4. **Loop Selection:**
   - Use `for` when you know iteration count
   - Use `while` when condition-based
   - Use `do-while` when must execute at least once

5. **Pointer Basics:**
   - `&` gets address
   - `*` gets value at address
   - Use for pass-by-reference

6. **String Handling:**
   - Use `fgets()` for safe input
   - Remember null terminator '\0'
   - Use string.h functions

7. **Structure Usage:**
   - Group related data
   - Use dot operator for members
   - Can create arrays of structures

---

**Good luck with your studies! 🎓**
