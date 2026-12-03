/* Add one to each digit of a number
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.

Output

For each input case, add one to each digit of n, and print the new number.

Sample Input

3
1239
9999
19

Sample Output

2350
11110
30
*/
#include <stdio.h>
int main(void) {
    int tests, n;
    scanf("%d", &tests);
    while (tests--) {
        scanf("%d", &n);
        int x = n, allNine = 1, digits[10], count = 0;
        while (x > 0) {
            digits[count++] = x % 10;
            if (x % 10 != 9) allNine = 0;
            x /= 10;
        }
        if (allNine) printf("1");
        for (int i = count - 1; i >= 0; i--)
            printf("%d", (digits[i] + 1) % 10);
        printf("\n");
    }
    return 0;
}
