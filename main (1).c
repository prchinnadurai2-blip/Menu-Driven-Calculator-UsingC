#include <stdio.h>
#include "calculator.h"

int main(void)
{
    int choice;
    double num1, num2;

    do
    {
        printf("\n===== MENU-DRIVEN CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Square\n");
        printf("7. Cube\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                printf("Result = %.2lf\n", add(num1, num2));
                break;

            case 2:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                printf("Result = %.2lf\n", subtract(num1, num2));
                break;

            case 3:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                printf("Result = %.2lf\n", multiply(num1, num2));
                break;

            case 4:
                printf("Enter two numbers: ");
                if (scanf("%lf %lf", &num1, &num2) != 2)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                if (num2 == 0)
                    printf("Error: Division by zero is not allowed.\n");
                else
                    printf("Result = %.2lf\n", divide(num1, num2));
                break;

            case 5:
                printf("Enter two integers: ");
                {
                    int int1, int2;
                    if (scanf("%d %d", &int1, &int2) != 2)
                    {
                        printf("Invalid integer input.\n");
                        return 1;
                    }
                    if (int2 == 0)
                        printf("Error: Modulus by zero is not allowed.\n");
                    else
                        printf("Result = %d\n", modulus(int1, int2));
                }
                break;

            case 6:
                printf("Enter a number: ");
                if (scanf("%lf", &num1) != 1)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                printf("Square = %.2lf\n", square(num1));
                break;

            case 7:
                printf("Enter a number: ");
                if (scanf("%lf", &num1) != 1)
                {
                    printf("Invalid number input.\n");
                    return 1;
                }
                printf("Cube = %.2lf\n", cube(num1));
                break;

            case 8:
                printf("Exiting calculator. Thank you!\n");
                break;

            default:
                printf("Invalid choice. Please select from 1 to 8.\n");
        }

    } while (choice != 8);

    return 0;
}
