
#
#include <stdio.h>

// Function prototypes
float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);

int main() {
    int choice;
    float temp, result;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");

    printf("Choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter Celsius value: ");
            scanf("%f", &temp);

            result = celsiusToFahrenheit(temp);

            printf("%.1f C = %.1f F\n", temp, result);
            break;

        case 2:
            printf("Enter Fahrenheit value: ");
            scanf("%f", &temp);

            result = fahrenheitToCelsius(temp);

            printf("%.1f F = %.1f C\n", temp, result);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

// Function definitions
float celsiusToFahrenheit(float c) {
    return (c * 9 / 5) + 32;
}

float fahrenheitToCelsius(float f) {
    return (f - 32) * 5 / 9;
}

