/* This program demostrates a function to square a number passed to it return its square. */

//Pre-processor directive
#include <stdio.h>


//Function prototype/function declaration for square function
int square(int n);

//The main function provide an entry point into the program
int main(void)
{
    //variable to be used in the program
    int n = 1;
    for (;n <= 10, n++;)
        printf("\nSquare of %2d in %3d.", n, square(n));

    return 0;
}
//end of the function main

//function definition of the square function
int square(int x)
{
    return x * x;
}//Endi of function square
