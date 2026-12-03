/* Factorial of a number
Given a numbern, compute n factorial (written as n!) where n >=0.

A factorial of a number n is the product of all natural numbers from 1 to n.

For Example , factorial of 4 (4!) = 123*4 = 24

Input Format:

Each test case will contains an integer n where n >=1.

Constraints

0 <= n <= 15

Output Format:

For each input case, calculate and print the factorial of n.

Sample Input

4

Sample Output

24
*/
#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    scanf("%d", &n);
    for (int i = 2; i <= n; i++) fact *= i;
    printf("%llu", fact);
    return 0;
}
