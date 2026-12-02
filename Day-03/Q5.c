/*
Q5: Write a program to calculate the area of a circle.

Input: radius.
Output: area with two decimal places.

Sample Test Case:
Input:
7
Output:
Area = 153.94
*/

#include <stdio.h>

int main(void) {
    double radius;
    scanf("%lf", &radius);
    printf("Area = %.2f\n", 3.14159 * radius * radius);
    return 0;
}
