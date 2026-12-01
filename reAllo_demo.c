
#include <stdio.h>
#include <stdlib.h>  // Required for malloc() and free()

int main()
{
    // Variables to be used in the program
    int *ptr = calloc(5, sizeof *ptr);
    if (ptr == NULL)
        return 1;
    for (int i = 0; i < 5; i++)
        ptr[i] = 1 << i;
    int *bigger = realloc(ptr, 7 * sizeof *ptr);
    if (bigger == NULL) {
        free(ptr);
        return 1;
    }
    ptr = bigger;
    ptr[5] = 32;
    ptr[6] = 64;
    for (int i = 0; i < 7; i++)
        printf("ptr[%d] holds %d\n", i, ptr[i]);
    free(ptr);

    return 0;
}
