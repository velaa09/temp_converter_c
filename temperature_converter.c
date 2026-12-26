/*
 * Temperature Converter (Celsius-Fahrenheit) using Conditional Statements
 * Course: 26GE005 Problem Solving Using C-Mini Project (Title 5)
 * Concepts: if-else conditional statements, explicit type conversion,
 *           loops, functions, input validation
 *
 * Team Members:
 * 1. Kathirvel (7376261CS243)
 * 2. Lokesh S (7376261CS268)
 * 3. Mathan E (7376261CS281)
 */
#include <stdio.h>

/*Function prototypes*/
void   displayMenu(void);
double celsiusToFahrenheit(int celsius);
double fahrenheitToCelsius(int fahrenheit);
double celsiusToKelvin(double celsius);
double fahrenheitToKelvin(double fahrenheit);
void   convertCtoF(void);
void   convertFtoC(void);
void   convertCtoK(void);
void   convertFtoK(void);

/*Displays the main menu options*/
void displayMenu(void)
{
    printf("\n===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Fahrenheit to Kelvin\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
}

/*Converts integer celsius to double fahrenheit using explicit type casting*/
double celsiusToFahrenheit(int celsius)
{
    return ((double)celsius * 9.0 / 5.0) + 32.0;
}

/*Converts integer Fahrenheit to double Celsius using explicit type casting*/
double fahrenheitToCelsius(int fahrenheit)
{
    return ((double)(fahrenheit - 32) * 5.0) / 9.0;
}

/*Converts celsius to kelvin*/
double celsiusToKelvin(double celsius)
{
    return celsius + 273.15;
}

/*Converts fahrenheit to lelvin*/
double fahrenheitToKelvin(double fahrenheit)
{
    return ((fahrenheit - 32.0) * 5.0 / 9.0) + 273.15;
}

/*Reads Celsius value, validates against absolute zero, and prints result*/
void convertCtoF(void)
{
    double input;
    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &input) != 1) {
        printf("Error: Invalid numeric input.\n");
        while (getchar() != '\n');
        return;
    }

    if (input < -273.15) {
        printf("Error: Temperature cannot be below absolute zero (-273.15 C).\n");
        return;
    }

    if (input == (int)input) {
        double result = celsiusToFahrenheit((int)input);
        printf("Result: %d C = %.2f F\n", (int)input, result);
    } else {
        double result = (input * 9.0 / 5.0) + 32.0;
        printf("Result: %.2f C = %.2f F\n", input, result);
    }
}

/*Reads Fahrenheit value, validates against absolute zero, and prints result*/
void convertFtoC(void)
{
    double input;
    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%lf", &input) != 1) {
        printf("Error: Invalid numeric input.\n");
        while (getchar() != '\n');
        return;
    }

    if (input < -459.67) {
        printf("Error: Temperature cannot be below absolute zero (-459.67 F).\n");
        return;
    }

    if (input == (int)input) {
        double result = fahrenheitToCelsius((int)input);
        printf("Result: %d F = %.2f C\n", (int)input, result);
    } else {
        double result = ((input - 32.0) * 5.0) / 9.0;
        printf("Result: %.2f F = %.2f C\n", input, result);
    }
}

/*Reads celsius value, validates, and converts to kelvin*/
void convertCtoK(void)
{
    double input;
    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &input) != 1) {
        printf("Error: Invalid numeric input.\n");
        while (getchar() != '\n');
        return;
    }

    if (input < -273.15) {
        printf("Error: Temperature cannot be below absolute zero (-273.15 C).\n");
        return;
    }

    printf("Result: %.2f C = %.2f K\n", input, celsiusToKelvin(input));
}

/*Reads fahrenheit value, validates, and converts to kelvin*/
void convertFtoK(void)
{
    double input;
    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%lf", &input) != 1) {
        printf("Error: Invalid numeric input.\n");
        while (getchar() != '\n');
        return;
    }

    if (input < -459.67) {
        printf("Error: Temperature cannot be below absolute zero (-459.67 F).\n");
        return;
    }

    printf("Result: %.2f F = %.2f K\n", input, fahrenheitToKelvin(input));
}

int main(void)
{
    int choice = 0;

    do {
        displayMenu();
        if (scanf("%d", &choice) != 1) {
            printf("Error: Please enter a valid integer choice (1-5).\n");
            while (getchar() != '\n');
            choice = 0;
            continue;
        }

        if (choice == 1) {
            convertCtoF();
        } else if (choice == 2) {
            convertFtoC();
        } else if (choice == 3) {
            convertCtoK();
        } else if (choice == 4) {
            convertFtoK();
        } else if (choice == 5) {
            printf("Thank you for using the Temperature Converter.\n");
        } else {
            printf("Invalid choice. Please enter a number between 1 and 5.\n");
        }
    } while (choice != 5);

    return 0;
}
