
#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Variables to be used in the program
    int num1 = 5, num2 = 7;
    int *ptrNum1;  // Integer pointer declaration
    int num3;      // Integer declaration

    // Make ptrNum1 point to num1
    ptrNum1 = &num1;

    // Assign the value of num1 to num3 using a pointer
    num3 = *ptrNum1;

    // Re-assign num1 a different value
    num1 = 8;

    // Display the value pointed to by ptrNum1
    printf("\nThe value pointed to by 'ptrNum1' is: %d", *ptrNum1);

    // Change the value of num1 using its pointer
    *ptrNum1 = 3;

    // Display the modified value using the pointer
    printf("\nThe modified value pointed to by 'ptrNum1' is: %d", *ptrNum1);

    // Get and display the value in num3
    printf("\nThe value in 'num3' is: %d", num3);

    // Display the value and memory address of num1
    printf("\nThe value %d in 'num1' is stored at memory address: %p", num1, (void *)ptrNum1);

    // Display the size of the integer pointer
    printf("\nThe integer pointer 'ptrNum1' takes up %zu bytes of memory", sizeof ptrNum1);

    return 0;
}
