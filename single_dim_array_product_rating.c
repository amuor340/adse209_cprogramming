
#include <stdio.h>
#include <stddef.h>

int main(void)
{
    // Declare variables
    int ratings[] = {5, 3, 4, 5, 2, 4, 5}; // Single-dimensional array
    int total = 0;
    float average_rating;

    // Calculate the number of elements using sizeof() and size_t
    size_t num_ratings = sizeof(ratings) / sizeof(ratings[0]);

    printf("\n--------------------------------------");
    printf("\nADSE2026 PRODUCT RATING SYSTEM");
    printf("\n--------------------------------------");

    printf("\nMemory size of the entire array: %zu bytes", sizeof(ratings));
    printf("\nMemory size of a single element: %zu bytes", sizeof(ratings[0]));
    printf("\nNumber of ratings: %zu\n", num_ratings);

    // Loop through the array
    for (size_t n = 0; n < num_ratings; n++)
    {
        printf("\nRating %zu out of 5: %d", n + 1, ratings[n]);

        total += ratings[n];
    }

    // Calculate the average rating
    average_rating = (float)total / num_ratings;

    // Display total and average rating
    printf("\n\nTotal product rating: %d", total);
    printf("\nAverage product rating: %.2f out of 5.0\n", average_rating);

    return 0;
}
