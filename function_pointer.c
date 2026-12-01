
/* This program demonstrates the use of a function pointer
to call the multiply() function */

#include <stdio.h>

//Function declaration for multiply function
int multiply(int num1, int num2);

//The main function provides an entry point into the program
int main(void)
{
    //Declare a function pointer
    int (*p)(int, int);

    //Change the pointer to the multiply() function
    p = multiply;

    //Use the function pointer to get the product of 2 numbers
    printf("\nThe product of 2, and 7 is: %d.", p(2, 7));

    return 0;
}

//Function definition for the multiply function
int multiply(int num1, int num2)
{
    return num1 * num2;
}
