
/*
 C program that uses a 2-dimensional array to store
 morning, afternoon and evening temperatures.

 It demonstrates:
 1. Declaration of 2-dimensional arrays
 2. Using rows and columns
 3. Finding the highest and lowest temperatures
 4. Using nested loops to process array elements
 5. Calculating the average weekly temperature
*/

#include <stdio.h>
#include <stddef.h>

int main(void)
{
    // Variables to be used in the program

    // 2-D array to hold days of the week
    const char days[7][10] =
    {
        "Sunday", "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday"
    };

    // After learning pointers
    /*
    const char *days[] =
    {
        "Sunday", "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday"
    };
    */

    // Column headings
    const char periods[3][10] =
    {
        "Morning", "Afternoon", "Evening"
    };

    // 2-D int array to hold the 3 daily temperature readings
    int temperatures[7][3];

    // Determine the number of rows and columns
    size_t numOfDays = sizeof(temperatures) / sizeof(temperatures[0]);

    size_t readingsPerDay = sizeof(temperatures[0]) /
                            sizeof(temperatures[0][0]);

    int maxTemp, minTemp, total = 0, numOfReadings = 0;
    float avgTemp;

    printf("============================================\n");
    printf("       WEEKLY TEMPERATURE MONITORING\n");
    printf("============================================\n");

    printf("Enter the temperatures for each day.\n");
    printf("All temperatures should be in degrees Celsius.\n\n");

    // Outer loop: moves through the seven days.
    for (size_t row = 0; row < numOfDays; row++)
    {
        printf("\n%s temperatures:\n", days[row]);

        // Inner loop: collects three readings per day.
        for (size_t column = 0;
             column < readingsPerDay;
             column++)
        {
            int temperature;

            printf("Enter %s temperature: ", periods[column]);

            // Validate that the user enters an integer.
            while (scanf("%d", &temperature) != 1)
            {
                printf("Invalid input! Enter a whole number: ");

                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF)
                {
                    // Discard invalid input.
                }
            }

            // Store the temperature in the 2-D array.
            temperatures[row][column] = temperature;
        }
    }

    // Initialise the highest and lowest temperatures
    // using the first element of the array.
    maxTemp = temperatures[0][0];
    minTemp = temperatures[0][0];

    // Process all the temperatures in the array.
    for (size_t row = 0; row < numOfDays; row++)
    {
        for (size_t column = 0;
             column < readingsPerDay;
             column++)
        {
            int currentTemperature = temperatures[row][column];

            // Check for the highest temperature.
            if (currentTemperature > maxTemp)
            {
                maxTemp = currentTemperature;
            }

            // Check for the lowest temperature.
            if (currentTemperature < minTemp)
            {
                minTemp = currentTemperature;
            }

            // Add the current temperature to the total.
            total += currentTemperature;

            // Count the number of readings.
            numOfReadings++;
        }
    }

    // Calculate the average temperature.
    avgTemp = (float)total / numOfReadings;

    printf("\n============================================\n");
    printf("             WEEKLY TEMPERATURE REPORT\n");
    printf("============================================\n");

    // Display the table headings.
    printf("%-12s", "Day");

    for (size_t column = 0;
         column < readingsPerDay;
         column++)
    {
        printf("%-12s", periods[column]);
    }

    printf("\n");
    printf("--------------------------------------------\n");

    // Display all the temperatures stored in the array.
    for (size_t row = 0; row < numOfDays; row++)
    {
        printf("%-12s", days[row]);

        for (size_t column = 0;
             column < readingsPerDay;
             column++)
        {
            printf("%-12d", temperatures[row][column]);
        }

        printf("\n");
    }

    printf("\n============================================\n");
    printf("             WEEKLY SUMMARY\n");
    printf("============================================\n");

    printf("Highest temperature: %d degrees Celsius\n", maxTemp);

    printf("Lowest temperature: %d degrees Celsius\n", minTemp);

    printf("Total temperature readings: %d\n", numOfReadings);

    printf("Average temperature: %.2f degrees Celsius\n", avgTemp);

    printf("\nThank you for using the temperature monitoring system.\n");

    return 0;
}
