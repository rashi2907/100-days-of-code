/*
Q10: Write a program to check whether a year is a leap year.

Sample Test Cases:
Input 1:
2020
Output 1:
Leap Year

Input 2:
2023
Output 2:
Not a Leap Year
*/

#include <stdio.h>

int main(void) {
    int year;
    scanf("%d", &year);
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        printf("Leap Year\n");
    else
        printf("Not a Leap Year\n");
    return 0;
}
