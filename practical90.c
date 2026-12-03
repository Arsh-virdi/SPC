/* Write a program to find the maximum of a matrix
Write a program to read a matrix and find the maximum element of it.

Input Format

First line contains 2 integers m, n denoting the rows & columns of matrix. Maximum size of matrix will be 10x10 in this question.
Second line contains m*n integers as matrix elements in row major order.

Output Format

Print the maximum element of the matrix.

Sample Input

3 3
4 15 6
7 8 9
10 11 12

Sample Output

15
*/

#include <stdio.h>

int main(void) {
    int m, n, x, max;
    scanf("%d %d", &m, &n);
    for (int i = 0; i < m * n; i++) {
        scanf("%d", &x);
        if (i == 0 || x > max) max = x;
    }
    printf("%d\n", max);
    return 0;
}
