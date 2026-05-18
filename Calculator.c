#include <stdio.h>

int main() {

    int choice;
    float num1, num2, result;
    char again;

    do {

        printf("\n===== Simple Calculator =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        if(choice == 5) {
            printf("Exiting Calculator...\n"); 
            break;
        }

        if(choice < 1 || choice > 5) {
            printf("Invalid Choice!\n");
            printf("\nDo you want to continue? (y/n): ");
            scanf(" %c", &again);
            continue; 
        }

        printf("Enter first number: ");
        scanf("%f", &num1);

        printf("Enter second number: ");
        scanf("%f", &num2);

        switch(choice) {

            case 1:
                result = num1 + num2;
                printf("Result = %.2f\n", result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result = %.2f\n", result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result = %.2f\n", result);
                break;

            case 4:
                if(num2 != 0) {
                    result = num1 / num2;
                    printf("Result = %.2f\n", result);
                } else {
                    printf("Division by zero is not allowed!\n"); 
                }
                break;

            default:
                printf("Invalid Choice!\n"); 
        }
        printf("y is for yes and n is for no\n"); 
        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &again);

    } while(again == 'y' || again == 'Y');

    printf("\nThank You for using Calculator!\n");

    return 0;
}