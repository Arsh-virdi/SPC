/* Form a 4 digit number
Write a program that reads in 4 single digits and convert them into a single decimal integer.

Input

Input will contain 4 single digits separated by spaces.

Output

For each input case, convert the single digits into a single decimal integer.

Sample Input

2 7 5 9

Sample Output

2759
*/
#include <stdio.h>
int main(void) {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    printf("%d", a * 1000 + b * 100 + c * 10 + d);
    return 0;
}
