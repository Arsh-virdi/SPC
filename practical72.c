/* Second Maximum in an Array
Write a program to find the 2nd maximum element in an array.

Note:Print 0, if all the values are same.

InputFormat:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.

Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000

OutputFormat:

For each test case, print the 2nd maximum element in the list.

Sample Input 1

5
30 210 100 40 70

Sample Output 1

100

Sample Input 2

5
40 -20 50 40 10

Sample Output 2

40
*/

#include <stdio.h>

int main(void) {
    int n, x, max1, max2, first = 1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (first) { max1 = max2 = x; first = 0; }
        else if (x > max1) { max2 = max1; max1 = x; }
        else if (x > max2 && x != max1) max2 = x;
    }
    printf("%d\n", max2 == max1 ? 0 : max2);
    return 0;
}
