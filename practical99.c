/* Print array using pointers
Write a function **void printArray(int *a, int size)** which takes two parameters i.e. an pointer to first element of array, an integer size.

The function must print the array elements separated by space.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.

Output Format

Print the array elements separated by space.

Sample Input

5
1 3 5 7 9

Sample Output

1 3 5 7 9
*/

#include <stdio.h>

void printArray(int *a, int size) {
    for (int i = 0; i < size; i++) printf("%d%s", a[i], i + 1 == size ? "\n" : " ");
}

int main(void) {
    int n, a[100000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printArray(a, n);
    return 0;
}
