/* Delete the specified element in array
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.

Output Format

Print the final array elements separated by space.

Sample Input

4
1 2 3 5
3

Sample Output

1 2 5
*/

#include <stdio.h>

void delete(int a[], int T, int n) {
    int k = 0;
    for (int i = 0; i < T; i++) if (a[i] != n) a[k++] = a[i];
    for (int i = k; i < T; i++) a[i] = 0;
}

int main(void) {
    int T, n, a[100000];
    scanf("%d", &T);
    for (int i = 0; i < T; i++) scanf("%d", &a[i]);
    scanf("%d", &n);
    int k = 0;
    for (int i = 0; i < T; i++) if (a[i] != n) a[k++] = a[i];
    for (int i = 0; i < k; i++) printf("%d%s", a[i], i + 1 == k ? "\n" : " ");
    return 0;
}
