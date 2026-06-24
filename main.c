/*
2. Write a C program to input two numbers and display the result of subtracting the second number from the
first number.
*/

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter number1: ");
    scanf("%d", &num1);
    printf("Enter number2: ");
    scanf("%d",&num2);

    int Result=num1 - num2;


    printf("Result = %d", Result);

    return 0;
}
