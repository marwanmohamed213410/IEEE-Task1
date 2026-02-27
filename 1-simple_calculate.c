#include <stdio.h>

float add(float num1, float num2);
float sub(float num1, float num2);
float mul(float num1, float num2);
float div(float num1, float num2);

int main(void)
{
    float num1;
    float num2;
    char op = 0;
    char again = 1;

    while (again)
    {
        printf("Enter first number: ");
        scanf("%f", &num1);
        printf("Enter second number: ");
        scanf("%f", &num2);
        printf("choose operation(+, -, *, /): ");
        scanf(" %c", &op);

    switch(op)
    {
        case '+':
            printf("%1.f\n",add(num1, num2));
            break;
        
        case '-':
            printf("%1.f\n", sub(num1, num2));
            break;

        case '*':
            printf("%1.f\n", mul(num1, num2));
            break;

        case '/':
            printf("%1.f\n", div(num1, num2));
            break;

        default:
            printf("Error!! undefined operator");
            break;
    }
    printf("\n");
}

    return (0);
}

float add(float num1, float num2)
{
    return num1 + num2;
}

float sub(float num1, float num2)
{
    return num1 - num2;
}

float mul(float num1, float num2)
{
    return num1 * num2;
}

float div(float num1, float num2)
{
    return num1 / num2;
}

