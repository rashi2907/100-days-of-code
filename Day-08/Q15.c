/*
Q15: Write a program to check whether a number is prime.

Sample Test Cases:
Input 1:
29
Output 1:
Prime

Input 2:
15
Output 2:
Not Prime
*/

#include <stdio.h>

int main(void) {
    int n, i, prime = 1;
    scanf("%d", &n);
    if (n < 2) prime = 0;
    for (i = 2; i * i <= n && prime; ++i)
        if (n % i == 0) prime = 0;
    printf("%s\n", prime ? "Prime" : "Not Prime");
    return 0;
}
