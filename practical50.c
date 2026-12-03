/*
Question: Print a Continuous Number Triangle Pattern

Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.
The pattern must follow these rules:
- The pattern contains exactly N rows.
- The first row contains one number, the second row contains two numbers, the third row contains three numbers, and so on.
- Numbers must be printed in increasing order, continuing from the previous row.
- Numbers must be printed without spaces between them.
- Each row must appear on a new line.
For example, if N = 4, the output should be:
1
23
456
78910

Input Format
A single integer N, representing the number of rows.

Output Format
Print N rows of a continuous number triangle pattern.

Constraints
1 <= N <= 20
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int num = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", num++);
        }
        printf("\n");
    }

    return 0;
}
