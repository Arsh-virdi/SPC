/*
Question: Print an X-Shaped Star Pattern

Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).
The pattern must follow these rules:
- The pattern contains exactly N rows.
- Print an asterisk (*) at positions belonging to either diagonal of an N x N grid.
- The first and last rows must contain two asterisks, one at each end.
- The middle row must contain exactly one asterisk at the center.
- All other positions must contain spaces.
- Do not print trailing spaces after the last asterisk in any row.
For example, if N = 5, the output should be:
*   *
 * *
  *
 * *
*   *

2. Input Format
A single odd integer N, representing the number of rows and columns.

3. Output Format
Print an X-shaped star pattern containing N rows, using asterisks and spaces.

4. Constraints
- 3 <= N <= 21
- N will always be an odd integer.
*/

#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        int lastCol = (i > n - 1 - i) ? i : (n - 1 - i);
        for (int j = 0; j <= lastCol; j++) {
            if (j == i || j == n - 1 - i) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
