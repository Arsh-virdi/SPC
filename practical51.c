/*
Question: Print a Plus-Shaped Star Pattern

Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*).
The pattern must follow these rules:
- The pattern consists of N rows and N columns.
- Print an asterisk (*) in the middle row and middle column.
- Print a space at all other positions.
- The middle row must contain N consecutive asterisks.
- The pattern must be symmetrical both horizontally and vertically.
For example, if N = 5, the output should be:
  *  
  *  
*****
  *  
  *  

Input Format
A single odd integer N, representing the number of rows and columns.

Output Format
Print an N x N plus-shaped pattern using asterisks and spaces.

Constraints
3 <= N <= 21
N will always be an odd integer.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int mid = n / 2;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == mid || j == mid) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
