/*
Q19: Write a program to check whether a number is an Armstrong number.

Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong
*/

#include <stdio.h>

int main(void) {
    int n, original, digits = 0, sum = 0, temp;
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp != 0) { digits++; temp /= 10; }
    temp = n;
    while (temp != 0) {
        int digit = temp % 10, power = 1, i;
        for (i = 0; i < digits; ++i) power *= digit;
        sum += power;
        temp /= 10;
    }
    printf("%s\n", original == sum ? "Armstrong" : "Not Armstrong");
    return 0;
}
