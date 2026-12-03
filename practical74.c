/* Count frequency of each element in array
Write a function void frequency(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must print the frequency of each element in the array as shown below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the frequencies as shown.

Sample Input

7
1 3 3 8 1 8 6

Sample Output

1-2
3-2
8-2
6-1

Explanation

From index 0 to last element, print the frequency in the sequence of element arrival. For example,
first element is 1, so print the frequency, next element is 3 then 8 and then 6.
*/

#include <stdio.h>

void frequency(int a[], int T) {
    for (int i = 0; i < T; i++) {
        int seen = 0;
        for (int j = 0; j < i; j++) if (a[j] == a[i]) seen = 1;
        if (!seen) {
            int count = 0;
            for (int j = 0; j < T; j++) if (a[j] == a[i]) count++;
            printf("%d-%d\n", a[i], count);
        }
    }
}

int main(void) {
    int T, a[100000];
    scanf("%d", &T);
    for (int i = 0; i < T; i++) scanf("%d", &a[i]);
    frequency(a, T);
    return 0;
}
