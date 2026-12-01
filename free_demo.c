
#include <stdio.h>
#include <stdlib.h>  // Required for malloc() and free()

int main()
{
    // Variables to be used in the program
    int number;

    printf("How many ints? ");

    // Check whether the user enters a valid positive integer
    if (scanf("%d", &number) != 1 || number <= 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    // Dynamically allocate memory
    int *ptr = malloc(number * sizeof *ptr);

    // Check whether memory allocation was successful
    if (ptr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Store values in the allocated memory
    for (int i = 0; i < number; i++)
    {
        ptr[i] = i;
    }

    // Print values in reverse order
    for (int i = number - 1; i >= 0; i--)
    {
        printf("%d\n", ptr[i]);
    }

    // Release allocated memory
    free(ptr);

    return 0;
}
