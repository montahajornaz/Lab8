#include <stdio.h>

double to_celsius(double temp, char scale) {
    if (scale == 'C')
        return temp;

    if (scale == 'F')
        return (temp - 32) * 5.0 / 9.0;

    if (scale == 'K')
        return temp - 273.15;

    return 0;
}

double from_celsius(double temp, char scale) {
    if (scale == 'C')
        return temp;

    if (scale == 'F')
        return temp * 9.0 / 5.0 + 32;

    if (scale == 'K')
        return temp + 273.15;

    return 0;
}

void categorize_temp(double celsius) {
    printf("Temperature category: ");

    if (celsius < 0) {
        printf("Freezing\n");
        printf("Weather advisory: Stay warm and wear a coat!\n");
    }
    else if (celsius < 10) {
        printf("Cold\n");
        printf("Weather advisory: Wear a jacket.\n");
    }
    else if (celsius < 25) {
        printf("Comfortable\n");
        printf("Weather advisory: Enjoy the nice weather.\n");
    }
    else if (celsius < 35) {
        printf("Hot\n");
        printf("Weather advisory: Drink lots of water!\n");
    }
    else {
        printf("Extreme Heat\n");
        printf("Weather advisory: Stay indoors and avoid the heat.\n");
    }
}

int main() {
    double temp, converted;
    char from_scale, to_scale;

    printf("Enter the temperature value: ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &from_scale);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &to_scale);

    if (from_scale == 'c')
        from_scale = 'C';
    else if (from_scale == 'f')
        from_scale = 'F';
    else if (from_scale == 'k')
        from_scale = 'K';

    if (to_scale == 'c')
        to_scale = 'C';
    else if (to_scale == 'f')
        to_scale = 'F';
    else if (to_scale == 'k')
        to_scale = 'K';

    if ((from_scale != 'C' && from_scale != 'F' && from_scale != 'K') ||
        (to_scale != 'C' && to_scale != 'F' && to_scale != 'K')) {
        printf("Invalid scale input. Please use only C, F, or K.\n");
        return 1;
    }

    double celsius = to_celsius(temp, from_scale);
    converted = from_celsius(celsius, to_scale);

    printf("Converted temperature: %.2lf %c\n", converted, to_scale);
    categorize_temp(celsius);

    return 0;
}
