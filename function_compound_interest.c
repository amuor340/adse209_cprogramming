
/* This program demonstrates passing by reference to function to calculate the
Compound interest on a loan/deposit amount */

//Pre-processor directive
#include <stdio.h>
#include <math.h>

//Function prototype/function declaration for compound interest function
void calc_compound_interest(float *ptrPrincipal, float rate, unsigned short years);

//The main function provide an entry point into the program
int main(void)
{
    //variable to be used in the program
    float principalAmount, initialAmount, interestRate;
    unsigned short duration;

    //Request/prompt the user for the principal

    printf("\nPlease enter the principal/loan amount:\n");

    scanf("%f", &principalAmount);

    initialAmount = principalAmount;

    //Request/prompt the user for the interest rate

    printf("\nPlease enter the interest rate:\n");

    scanf("%f", &interestRate);

    //Request/prompt the user for the payment duration in years

    printf("\nPlease enter the payment duration in years:\n");

    scanf("%hu", &duration);

    //Calculate the compound interest using the function

    calc_compound_interest(&principalAmount, interestRate, duration);

    // Display the loan/deposit details
    printf("\nLoan/Deposit Details");
    printf("\n----------------------------------------");
    printf("\nInitial Amount Kes. : %.2f ", initialAmount);
    printf("\nInterest Rate: %.2f %%", interestRate);
    printf("\nDuration in years: %hu", duration);
    printf("\nFinal amount Kes. : %.2f", principalAmount);
    printf("\n----------------------------------------");

    return 0;
}// End of function main

// Function definition for the compound interest function
void calc_compound_interest(float *ptrPrincipal, float rate, unsigned short years)
{
    // Calculate the compound interest by modifying the principal directly
    *ptrPrincipal = *ptrPrincipal * pow(1 + (rate/100.0), years);
}
