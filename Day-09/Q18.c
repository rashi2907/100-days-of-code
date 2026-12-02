/*
Q18: Write a program to check whether a number is a palindrome.

Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not Palindrome
*/

#include <stdio.h>

int main(void) {
    int n, original, reversed = 0;
    scanf("%d", &n);
    original = n;
    while (n != 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    printf("%s\n", original == reversed ? "Palindrome" : "Not Palindrome");
    return 0;
}
