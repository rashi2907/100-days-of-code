/*
Q7: Write a program to find the largest of two integers.

Sample Test Cases:
Input 1:
10 20
Output 1:
Largest = 20

Input 2:
-5 -2
Output 2:
Largest = -2
*/

#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Largest = %d\n", a > b ? a : b);
    return 0;
}
