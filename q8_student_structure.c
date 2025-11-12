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
