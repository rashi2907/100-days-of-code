/*
Q16: Write a program to find the greatest common divisor (GCD) of two numbers.

Sample Test Cases:
Input 1:
36 60
Output 1:
GCD = 12

Input 2:
7 13
Output 2:
GCD = 1
*/

#include <stdio.h>

int main(void) {
    int a, b, temp;
    scanf("%d %d", &a, &b);
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    printf("GCD = %d\n", a);
    return 0;
}
