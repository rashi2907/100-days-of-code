/*
Q3: Write a program to calculate the area and perimeter of a rectangle.

Input: length and breadth.
Sample Test Case:
Input:
5 3
Output:
Area = 15
Perimeter = 16
*/

#include <stdio.h>

int main(void) {
    int length, breadth;
    scanf("%d %d", &length, &breadth);
    printf("Area = %d\n", length * breadth);
    printf("Perimeter = %d\n", 2 * (length + breadth));
    return 0;
}
