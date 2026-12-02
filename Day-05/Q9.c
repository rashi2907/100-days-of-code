/*
Q9: Write a program to calculate the factorial of a non-negative integer.

Sample Test Cases:
Input 1:
5
Output 1:
Factorial = 120

Input 2:
0
Output 2:
Factorial = 1
*/

#include <stdio.h>

int main(void) {
    int n, i;
    unsigned long long factorial = 1;
    scanf("%d", &n);
    for (i = 2; i <= n; ++i)
        factorial *= i;
    printf("Factorial = %llu\n", factorial);
    return 0;
}
