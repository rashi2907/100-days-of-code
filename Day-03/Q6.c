/*
Q6: Write a program to check whether an integer is even or odd.

Sample Test Cases:
Input 1:
12
Output 1:
Even

Input 2:
7
Output 2:
Odd
*/

#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    printf("%s\n", n % 2 == 0 ? "Even" : "Odd");
    return 0;
}
