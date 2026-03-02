
# include <stdio.h>
float celsius_to_fahrenheit(float c) {
    return (c * 9/5) + 32;
}
float fahrenheit_to_celsius(float f) {
    return (f - 32) * 5/9;
}
float celsius_to_kelvin(float c) {
    return c + 273.15;
}
float kelvin_to_celsius(float k) {
    return k - 273.15;
}
float fahrenheit_to_kelvin (float f) {
    return celsius_to_kelvin(fahrenheit_to_celsius(f));
}
float kelvin_to_fahrenheit (float k) {
    return celsius_to_fahrenheit(kelvin_to_celsius(k));
}

void categorize_temperature(float celsius) {
    if (celsius < 0) {
        printf("Category: Freezing\nAdvisory: Stay warm and be cautious of ice! \n ");
    } else if (celsius < 10) {
        printf("Category: Cold\nAdvisory: Wear a jacket!");
    } else if (celsius < 25) {
        printf("Category: Comfortable\nAdvisory: Enjoy the nice day! :) \n");
    } else if (celsius < 35) {
        printf("Category: Hot\nAdvisory: Don't forget sunscreen! \n");
    } else {
        printf("Category: Extreme Heat\nAdvisory: Stay hydrated and keep cool!");
    }
}

int main() {
    float input, celsius, result;
    int from, to;

    while (1) {
        printf("\nEnter temperature value (or type a letter to quit): ");

        if (scanf("%f", &input) != 1) {
            printf("Exiting program.\n");
            break;
        }

        printf("Choose input scale (1=F, 2=C, 3=K): ");
        scanf("%d", &from);

        if (from < 1 || from > 3) {
            printf("Invalid scale.\n");
            continue;
        }

        if (from == 3 && input < 0) {
            printf("Kelvin cannot be negative.\n");
            continue;
        }

        printf("Choose target scale (1=F, 2=C, 3=K): ");
        scanf("%d", &to);

        if (to < 1 || to > 3) {
            printf("Invalid scale.\n");
            continue;
        }

        if (from == to) {
            printf("Cannot convert to the same scale.\n");
            continue;
        }

        if (from == 1)       celsius = fahrenheit_to_celsius(input);
        else if (from == 2)  celsius = input;
        else                 celsius = kelvin_to_celsius(input);

        if (to == 1)         result = celsius_to_fahrenheit(celsius);
        else if (to == 2)    result = celsius;
        else                 result = celsius_to_kelvin(celsius);

        char unit;
        if (to == 1)
            unit = 'F';
        else if (to == 2)
            unit = 'C';
        else
            unit = 'K';

        printf("Converted temperature: %.2f %c\n", result, unit);
        categorize_temperature(celsius);
    }

    return 0;
}

