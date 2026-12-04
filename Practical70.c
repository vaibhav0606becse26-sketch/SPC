// Create Simple calculator of four operations using switch case 

#include <stdio.h>
int main() {
    float a, b, result;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    switch (op) {
        case '+':
            result = a + b;
            printf("%.2f", result);
            break;
        case '-':
            result = a - b;
            printf("%.2f", result);
            break;
        case '*':
            result = a * b;
            printf("%.2f", result);
            break;
        case '/':
            if (b != 0) {
                result = a / b;
                printf("%.2f", result);
            } else {
                printf("Division by zero is not possible");
            }
            break;
        default:
            printf("Invalid operator");
    }
    return 0;
}