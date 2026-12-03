/*
Question: Print an Alternating Number and Alphabet Triangle Pattern

Write a C program that accepts an integer N as input and prints a triangular pattern containing alternating rows of numbers and uppercase English alphabets.
The pattern must follow these rules:
- The pattern contains exactly N rows.
- Each row contains the same number of elements as its row number.
- For odd-numbered rows (1st, 3rd, 5th, etc.), print consecutive integers starting from 1.
- For even-numbered rows (2nd, 4th, 6th, etc.), print consecutive uppercase alphabets starting from A.
- Print all elements without spaces, with each row on a new line.
For example, if N = 5, the output should be:
1
AB
123
ABCD
12345

2. Input Format
A single integer N, representing the number of rows.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            for (int j = 1; j <= i; j++) {
                printf("%d", j);
            }
        } else {
            for (int j = 0; j < i; j++) {
                printf("%c", 'A' + j);
            }
        }
        printf("\n");
    }

    return 0;
}
