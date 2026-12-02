// LeetCode 2469 - Convert the Temperature
// Result order: [Kelvin, Fahrenheit].

#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize)
{
    // LeetCode expects a dynamically allocated array.
    double* answer = (double*)malloc(2 * sizeof(double));
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    answer[0] = celsius + 273.15;       // Celsius to Kelvin
    answer[1] = celsius * 1.8 + 32.0;  // Celsius to Fahrenheit
    *returnSize = 2;

    return answer;
}
