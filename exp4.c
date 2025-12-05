#include <stdio.h>

int main() {
    float value1, value2;
    char sign;

    printf("Enter 1st value: ");
    scanf("%f", &value1);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &sign);  // space before %c

    printf("Enter 2nd value: ");
    scanf("%f", &value2);

    if (sign == '+') {
        printf("Result: %f\n", value1 + value2);
    }
    else if (sign == '-') {
        printf("Result: %f\n", value1 - value2);
    }
    else if (sign == '*') {
        printf("Result: %f\n", value1 * value2);
    }
    else if (sign == '/' && value2 != 0) {
        printf("Result: %f\n", value1 / value2);
    }
    else {
        printf("Invalid input\n");
    }

    return 0;
}