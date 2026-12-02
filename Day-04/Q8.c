/*
Q8: Write a program to calculate simple interest.

Formula: (principal * rate * time) / 100

Input: principal rate time
Output: Simple Interest

Sample Test Case:
Input:
1000 5 2
Output:
Simple Interest = 100.00
*/

#include <stdio.h>

int main(void) {
    double principal, rate, time;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    printf("Simple Interest = %.2f\n", (principal * rate * time) / 100.0);
    return 0;
}
