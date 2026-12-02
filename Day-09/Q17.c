/*
Q17: Write a program to find the least common multiple (LCM) of two numbers.

Sample Test Cases:
Input 1:
12 18
Output 1:
LCM = 36

Input 2:
7 13
Output 2:
LCM = 91
*/

#include <stdio.h>

int main(void) {
    long long a, b, x, y, temp;
    scanf("%lld %lld", &a, &b);
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    a = x; b = y;
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    printf("LCM = %lld\n", x / a * y);
    return 0;
}
