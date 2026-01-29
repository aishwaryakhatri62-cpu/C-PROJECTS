#include <stdio.h>

int main() {
    int choice;
    float a, b;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("\nSelect Operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
        printf("Result = %.2f\n", a + b);
    else if(choice == 2)
        printf("Result = %.2f\n", a - b);
    else if(choice == 3)
        printf("Result = %.2f\n", a * b);
    else if(choice == 4)
        printf("Result = %.2f\n", a / b);
    else
        printf("Invalid choice\n");

    return 0;
}