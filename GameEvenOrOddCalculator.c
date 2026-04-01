#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

bool checkEvenOrOdd(int x);

int main() {
    int x;
    double y;
    char response;
    char calculation;

    printf("Please enter a whole number to check if even or odd: ");
    scanf("%d", &x);

    printf("Would you like to perform calculations? (Y/N): ");
    scanf(" %c", &response);
    response = toupper(response);

    while (response == 'Y') {
        bool validOp = false;

        while (!validOp) {
            printf("Which operation? (+ - x /): ");
            scanf(" %c", &calculation);

            switch (calculation) {
                case '+':
                    printf("Enter number to add: ");
                    scanf("%lf", &y);
                    x = x + (int)y;
                    validOp = true;
                    break;

                case '-':
                    printf("Enter number to subtract: ");
                    scanf("%lf", &y);
                    x = x - (int)y;
                    validOp = true;
                    break;

                case 'x':
                    printf("Enter number to multiply by: ");
                    scanf("%lf", &y);
                    x = x * (int)y;
                    validOp = true;
                    break;

                case '/':
                    printf("Enter number to divide by: ");
                    scanf("%lf", &y);
                    // FIX 1: division by zero check
                    if (y == 0) {
                        printf("Error: Cannot divide by zero!\n");
                    } else {
                        x = x / (int)y;
                        validOp = true;
                    }
                    break;

                default:
                    printf("Invalid operation. Try again.\n");
            }
        }

        printf("Another operation? (Y/N): ");
        scanf(" %c", &response);
        response = toupper(response);
    }

    // FIX 2: simple clean even/odd on integer
    if (checkEvenOrOdd(x))
        printf("%d is even!\n", x);
    else
        printf("%d is odd!\n", x);

    return 0;
}

bool checkEvenOrOdd(int x) {
    // FIX 3: handles negative numbers correctly
    return (x % 2 == 0);
}



