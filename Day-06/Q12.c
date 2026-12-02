/*
Q12: Write a program to calculate the sum of the first n natural numbers.

Sample Test Cases:
Input 1:
10
Output 1:
Sum = 55

Input 2:
1
Output 2:
Sum = 1
*/

#include <stdio.h>

int main(void) {
    int n;
    long long sum;
    scanf("%d", &n);
    sum = (long long)n * (n + 1) / 2;
    printf("Sum = %lld\n", sum);
    return 0;
}
