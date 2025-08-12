#include <stdio.h>

int main() 
{
    // --- Constant Declaration ---
    const float PI = 3.1416;  // Constant value for Pi (cannot be changed)

    // --- Variable Declarations ---
    int age = 25;            // Integer variable
    char grade = 'A';        // Character variable
    float height = 5.9;      // Floating-point variable

    // --- Display Values ---
    printf("=== Displaying Variable and Constant Values ===\n");
    printf("Age (int)                : %d\n", age);
    printf("Grade (char)             : %c\n", grade);
    printf("Height (float)           : %f\n", height);
    printf("Value of PI (Constant)   : %f\n", PI);

    // --- Comments Example ---
    
    // This is a single-line comment.
    
    /*
       This is a multi-line comment.
       Comments are ignored by the compiler and
       are useful for explaining code.
    */

    return 0;
}

