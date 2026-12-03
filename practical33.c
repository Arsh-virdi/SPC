/*
Question: Reverse Each Word of a Sentence

Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format
- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format
- The sentence with every word reversed.

Constraints
- 1 <= length of sentence <= 200

Sample Input
Hello World

Sample Output
olleH dlroW
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[256];
    if (fgets(str, sizeof(str), stdin) == NULL) return 0;

    int len = (int)strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r')) {
        str[--len] = '\0';
    }

    int start = 0;
    for (int i = 0; i <= len; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int l = start, r = i - 1;
            while (l < r) {
                char tmp = str[l];
                str[l] = str[r];
                str[r] = tmp;
                l++;
                r--;
            }
            start = i + 1;
        }
    }

    printf("%s\n", str);

    return 0;
}
