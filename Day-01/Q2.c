/*
Q2: Write a program to input two numbers and display the difference,
product, and quotient.

Sample Test Cases:
Input 1:
10 2
Output 1:
Difference = 8
Product = 20
Quotient = 5

Input 2:
20 6
Output 2:
Difference = 14
Product = 120
Quotient = 3
*/

#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", a / b);
    return 0;
}
