/* Compare reverse and original number
Given an integer n, the task is to print 'Equal'if the integer is palidrome integer, else print 'Not Equal'

An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.

Input Format:

First line of input will contain a number N = number of test cases.
Next N lines will contain number n as test case where 0<=n<=9999.

Output Format:

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.

Sample Input

6
1234
456
12
1
0045
0

Sample Output

Not Equal
Not Equal
Not Equal
Equal
Not Equal
Equal
*/
#include <stdio.h>
int main(void) {
    int tests, n;
    scanf("%d", &tests);
    while (tests--) {
        scanf("%d", &n);
        int original = n, reverse = 0;
        while (n > 0) {
            reverse = reverse * 10 + n % 10;
            n /= 10;
        }
        printf("%s\n", original == reverse ? "Equal" : "Not Equal");
    }
    return 0;
}
