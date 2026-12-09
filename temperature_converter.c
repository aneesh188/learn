#include <stdio.h>

int main(void)
{
    int conversionChoice;
    double temperature;

    printf("Temperature converter\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Choose a conversion: ");
    if (scanf("%d", &conversionChoice) != 1 ||
        (conversionChoice != 1 && conversionChoice != 2))
    {
        fprintf(stderr, "Please choose 1 or 2.\n");
        return 1;
    }

    printf("Enter the temperature: ");
    if (scanf("%lf", &temperature) != 1)
    {
        fprintf(stderr, "Please enter a valid temperature.\n");
        return 1;
    }

    if (conversionChoice == 1)
    {
        printf("%.2f Celsius = %.2f Fahrenheit\n",
               temperature, temperature * 9.0 / 5.0 + 32.0);
    }
    else
    {
        printf("%.2f Fahrenheit = %.2f Celsius\n",
               temperature, (temperature - 32.0) * 5.0 / 9.0);
    }

    return 0;
}
