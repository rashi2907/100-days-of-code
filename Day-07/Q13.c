/*
Q13: Write a program to reverse a positive integer.

Sample Test Cases:
Input 1:
1234
Output 1:
4321

Input 2:
120
Output 2:
21
*/

#include <stdio.h>

int main(void) {
    int n, reversed = 0;
    scanf("%d", &n);
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    printf("%d\n", reversed);
    return 0;
}
