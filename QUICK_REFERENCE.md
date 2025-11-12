# C Programming Quick Reference Guide

## 📌 Exam Quick Reference

### Variable Naming Rules
✅ **Valid:**
- Must start with letter (a-z, A-Z) or underscore (_)
- Can contain letters, digits, underscores
- Examples: `variable2`, `_variable`, `my_var`

❌ **Invalid:**
- Cannot start with digit
- Cannot contain spaces or special characters
- Examples: `2variable`, `my-var`, `my var`

---

## 🔢 Operators

### Increment/Decrement
```c
int x = 5;

// Post-increment: use then increment
printf("%d", x++);  // Prints 5, then x becomes 6

// Pre-increment: increment then use
printf("%d", ++x);  // x becomes 6, then prints 6
```

### Operator Precedence (High to Low)
1. `()` - Parentheses
2. `++`, `--` - Increment/Decrement
3. `*`, `/`, `%` - Multiplication, Division, Modulus
4. `+`, `-` - Addition, Subtraction
5. `<`, `>`, `<=`, `>=` - Relational
6. `==`, `!=` - Equality
7. `&&` - Logical AND
8. `||` - Logical OR
9. `=` - Assignment

---

## 🔄 Loops

### For Loop
```c
for (int i = 0; i < 10; i++) {
    // Executes 10 times
}
```
**Use when:** You know the number of iterations

### While Loop
```c
while (condition) {
    // Executes while condition is true
}
```
**Use when:** Condition-based iteration

### Do-While Loop
```c
do {
    // Executes at least once
} while (condition);
```
**Use when:** Must execute at least once

---

## 📊 Arrays

### Declaration and Initialization
```c
int arr[5];                    // Declare array of 5 integers
int arr[5] = {1, 2, 3, 4, 5}; // Initialize with values
```

### Accessing Elements
```c
arr[0] = 10;  // First element (index 0)
arr[4] = 50;  // Last element (index 4)
```

### Common Operations
```c
// Find maximum
int max = arr[0];
for (int i = 1; i < 5; i++) {
    if (arr[i] > max) max = arr[i];
}

// Find minimum
int min = arr[0];
for (int i = 1; i < 5; i++) {
    if (arr[i] < min) min = arr[i];
}

// Calculate sum
int sum = 0;
for (int i = 0; i < 5; i++) {
    sum += arr[i];
}

// Calculate average
float avg = (float)sum / 5;
```

---

## 🎯 Pointers

### Basic Syntax
```c
int x = 10;
int *ptr = &x;  // ptr stores address of x

printf("%d", *ptr);  // Prints 10 (value at address)
printf("%p", ptr);   // Prints address
```

### Key Operators
- `&` - Address-of operator (gets address)
- `*` - Dereference operator (gets value at address)

### Swap Function Example
```c
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Call with addresses
swap(&num1, &num2);
```

---

## 📝 Strings

### Declaration
```c
char str[100];           // Declare string
char str[] = "Hello";    // Initialize with value
```

### Input/Output
```c
// Input (safe)
fgets(str, sizeof(str), stdin);

// Output
printf("%s", str);
```

### Common Functions (string.h)
```c
strlen(str)        // Get length
strcpy(dest, src)  // Copy string
strcmp(s1, s2)     // Compare strings
strcat(dest, src)  // Concatenate strings
```

### Character Functions (ctype.h)
```c
isalpha(ch)   // Check if letter
isdigit(ch)   // Check if digit
tolower(ch)   // Convert to lowercase
toupper(ch)   // Convert to uppercase
```

---

## 🏗️ Structures

### Definition
```c
struct Student {
    char name[50];
    int id;
    float grade;
};
```

### Declaration and Usage
```c
// Declare variable
struct Student s1;

// Access members
s1.id = 1001;
strcpy(s1.name, "Ahmed");
s1.grade = 85.5;

// Array of structures
struct Student students[3];
students[0].id = 1001;
```

---

## 🔍 Common Algorithms

### Prime Number Check
```c
int isPrime(int num) {
    if (num < 2) return 0;
    if (num == 2) return 1;
    if (num % 2 == 0) return 0;
    
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) return 0;
    }
    return 1;
}
```

### Count Vowels
```c
int vowels = 0;
for (int i = 0; str[i] != '\0'; i++) {
    char ch = tolower(str[i]);
    if (ch == 'a' || ch == 'e' || ch == 'i' || 
        ch == 'o' || ch == 'u') {
        vowels++;
    }
}
```

### Reverse Array
```c
for (int i = 0; i < n/2; i++) {
    int temp = arr[i];
    arr[i] = arr[n-1-i];
    arr[n-1-i] = temp;
}
```

---

## 📏 Data Types and Sizes

| Type | Size | Range |
|------|------|-------|
| `char` | 1 byte | -128 to 127 |
| `int` | 4 bytes | -2,147,483,648 to 2,147,483,647 |
| `float` | 4 bytes | 3.4E-38 to 3.4E+38 |
| `double` | 8 bytes | 1.7E-308 to 1.7E+308 |

---

## 🎨 Format Specifiers

```c
%d    // int
%f    // float
%lf   // double
%c    // char
%s    // string
%p    // pointer address
%.2f  // float with 2 decimal places
```

---

## ⚠️ Common Mistakes to Avoid

1. **Array Index Out of Bounds**
   ```c
   int arr[5];
   arr[5] = 10;  // ❌ Wrong! Index 5 is out of bounds
   arr[4] = 10;  // ✅ Correct! Last index is 4
   ```

2. **Uninitialized Variables**
   ```c
   int sum;           // ❌ Uninitialized
   sum += 5;          // ❌ Undefined behavior
   
   int sum = 0;       // ✅ Initialize first
   sum += 5;          // ✅ Now it's safe
   ```

3. **Pointer Confusion**
   ```c
   int *ptr;          // ❌ Uninitialized pointer
   *ptr = 10;         // ❌ Dangerous!
   
   int x = 5;
   int *ptr = &x;     // ✅ Initialize pointer
   *ptr = 10;         // ✅ Safe
   ```

4. **String Termination**
   ```c
   char str[5] = "Hello";  // ❌ No space for '\0'
   char str[6] = "Hello";  // ✅ Includes '\0'
   ```

5. **Integer Division**
   ```c
   int avg = sum / 5;        // ❌ Integer division
   float avg = (float)sum / 5; // ✅ Float division
   ```

---

## 🧪 Testing Checklist

Before submitting your code, verify:

- [ ] All variables are initialized
- [ ] Array indices are within bounds
- [ ] Pointers are initialized before use
- [ ] Strings have space for null terminator
- [ ] Loops have correct termination conditions
- [ ] Functions return correct types
- [ ] No memory leaks (if using dynamic allocation)
- [ ] Code compiles without warnings
- [ ] Test with edge cases (0, negative, large numbers)

---

## 💡 Exam Tips

1. **Read the question carefully** - Understand what's being asked
2. **Plan before coding** - Think about the algorithm
3. **Use meaningful variable names** - Makes code easier to understand
4. **Comment complex logic** - Helps you and the grader
5. **Test with examples** - Verify your logic works
6. **Check edge cases** - Empty arrays, zero, negative numbers
7. **Manage your time** - Don't spend too long on one question
8. **Review your code** - Check for syntax errors and logic bugs

---

## 🎯 Practice Problems

### Easy
1. Find sum of array elements
2. Count even/odd numbers
3. Find largest element
4. Reverse a string

### Medium
1. Check palindrome
2. Find factorial
3. Sort an array
4. Search in array

### Hard
1. Matrix operations
2. Linked list basics
3. Recursion problems
4. Dynamic memory allocation

---

**Remember:** Practice makes perfect! 🚀

*Good luck with your exam!* 🎓
