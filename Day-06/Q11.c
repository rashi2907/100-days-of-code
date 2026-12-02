/*
Q11: Write a program to print the multiplication table of an integer.

Sample Test Case:
Input:
5
Output:
5 x 1 = 5
...
5 x 10 = 50
*/

#include <stdio.h>

int main(void) {
    int n, i;
    scanf("%d", &n);
    for (i = 1; i <= 10; ++i)
        printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}
