#include <stdio.h>

int main() {
    float a, b, result;
    char op;

    printf("Enter the two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Enter the operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    switch(op) {
        case '+':
            result = a + b;
            printf("Sum = %f\n", result);
            break;
        case '-':
            result = a - b;
            printf("Difference = %f\n", result);
            break;
        case '*':
            result = a * b;
            printf("Product = %f\n", result);
            break;
        case '/':
            if(b != 0)
                printf("Quotient = %f\n", a / b);
            else
                printf("Error: Division by zero!\n");
            break;
        case '%':
            printf("Remainder = %d\n", (int)a % (int)b);
            break;
        default:
            printf("Invalid operator. Try again :)\n");
    }

    return 0;
}
