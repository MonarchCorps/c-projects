#include <stdio.h>
#include <ctype.h>

float celsiusToFahrenheit(float celsius);
float fahrenheitToCelsius(float fahrenheit);

int main()
{
    char unit = '\0';
    float value = 0.0;
    float result = 0.0;

    printf("Enter the unit of measuremnet (C or F): ");
    scanf(" %c", &unit);

    while (tolower(unit) != 'c' && tolower(unit) != 'f')
    {
        printf("Invalid unit of measurement.\n");
        printf("Enter the unit of measuremnet (C or F): ");
        scanf(" %c", &unit);
    }

    printf("Enter the temperature value: ");
    scanf(" %f", &value);

    // if unit is celsius, user will convert to fahrenheit
    if (tolower(unit) == 'c')
    {
        result = celsiusToFahrenheit(value);
        printf("%.2f", result);
    }
    else if (tolower(unit) == 'f')
    {
        result = fahrenheitToCelsius(value);
        printf("%.2f", result);
    } else {
        printf("Unit of measurement is not supported\n ");
        return 1;
    }

    return 0;
}

float celsiusToFahrenheit(float celsius)
{
    float fahrenheit = (celsius * 9 / 5) + 32;
    return fahrenheit;
};

float fahrenheitToCelsius(float fahrenheit)
{
    float celsius = (fahrenheit - 32) * 5 / 9;
    return celsius;
}
