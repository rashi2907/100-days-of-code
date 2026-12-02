/*
Q20: Write a program to print all factors of a positive integer.

Sample Test Case:
Input:
12
Output:
1 2 3 4 6 12
*/

#include <stdio.h>

int main(void) {
    int n, i;
    scanf("%d", &n);
    for (i = 1; i <= n; ++i)
        if (n % i == 0)
            printf("%d ", i);
    printf("\n");
    return 0;
}
