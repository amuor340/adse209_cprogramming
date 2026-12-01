
#include <stdio.h>

int main()
{
    // Variables to be used in the program
    int nums[] = {5, 10, 15, 20, 25}, n;
    int *ptrNums = nums; // Declare a pointer to the first element in the numbers array

    // Display the original array elements normally and using pointers
    for(n = 0; n < sizeof(nums) / sizeof(nums[0]); n++)
        printf("\nNormal access: %d \tPointer Access: %d",
               nums[n], *(ptrNums + n));

    // Pointer arithmetic operations
    for(n = 0; n < sizeof(nums) / sizeof(nums[0]); n++)
    {
        printf("\nAddress of element %d: %p \tValue of element %d is: %d",
               n + 1, (void *)(ptrNums + n), n + 1, *(ptrNums + n));

    }

    // Subtracting pointers
    printf("\nSubstracting pointers");
    printf("\nDifferene Between 5th element(ptrNums + 4), and seond element(ptrNums + 1) is %ld elements",
           (long)((ptrNums + 4) - (ptrNums + 1)));


    //incrementing and decrementing the value referred to by pointers
    printf("\nOriginal value value of 1st element in the 'nums' array is %d", *ptrNums);
    (*ptrNums)++; //incrementing the value of the element by one: 5 + 1 =6
    printf("\nIncrementing the value of 1st element by 1 result in %d", *ptrNums);
    (*(ptrNums + 2))--; //decrementing the value of the 3rd element by one: 15 - 1 =14
    printf("\nDecrementing the value of 3rd element by 1 result in %d", *(ptrNums + 2));

    return 0;
}
