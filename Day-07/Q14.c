/*
Q14: Write a program to calculate the sum of digits of an integer.

Sample Test Cases:
Input 1:
1234
Output 1:
Sum of digits = 10

Input 2:
-45
Output 2:
Sum of digits = 9
*/

#include <stdio.h>

int main(void) {
    long long n;
    int sum = 0;
    scanf("%lld", &n);
    if (n < 0) n = -n;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    printf("Sum of digits = %d\n", sum);
    return 0;
}
