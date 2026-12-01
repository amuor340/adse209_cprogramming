
#include <stdio.h>

int main()
{
    // Variables to be used in the program
     float num1 = 10.5, num2 = 20.7;

     //Declare float pointer and assign them the address of num1 and num2
     float *ptr_num1 = &num1, *ptr_num2=&num2;

     // Display the value of num1 and num2 and their storage location/address
     printf("\nValue of num1 is %.1f and its address %p.", num1, ptr_num1);
     printf("\nValue of num2 is %.1f and its address %p.", num2, ptr_num2);

     if(ptr_num1>ptr_num2)
        printf("\n'ptr_num1' is stored after 'ptr_num2");
     else
       printf("\n'ptr_num2' is stored before 'ptr_num1");

       //Check if num1 is stored after num2
       printf(ptr_num1>ptr_num2 ?
              "\n'ptr_num1' is stored after 'ptr_num2'" :
               "\n'ptr_num1' is stored before 'ptr_num2'");

       //Check if num1 is stored after num2
       printf(ptr_num1>ptr_num2 ?
              "\n'ptr_num1' is stored after 'ptr_num2'" :
               "\n'ptr_num1' is stored before 'ptr_num2'");

      //compare the pointers for equality
      if(ptr_num1==ptr_num2)
        printf("\nThe pointer reference the same memory address");
      else
        printf("\nThe pointer reference the different memory address");

      //The pointer reference the same memory address
      printf(*ptr_num1 == *ptr_num2 ?
                            "\n%.1f is equal to %.1f," :
                                "\n%1.f is equal to %.1f",*ptr_num1, *ptr_num2);

    return 0;
}
