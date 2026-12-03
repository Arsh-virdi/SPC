// This is a success message.

// Are you sure want to delete this.

// Yes
// No
// close-icon
// HURRAY!

// This section is complete!

// Share this with your friends?

          
// whatsapp
// Whatsapp

// twitter
// Twitter

// reddit
// Reddit

// fb
// Facebook

// linkedIN
// LinkedIn

// logo
// +

// Playground

// Python Notebook


// Test

// Courses

// Bookmarks
// A

// ARSHPREET SINGH
// Student

// Settings

// Logout
// menu

// close
// December 2026

// Goto Today
// Sun
// Mon
// Tue
// Wed
// Thu
// Fri
// Sat
// 29
// 30
// 1
// 2
// 3
// 4
// 5
// 6
// 7
// 8
// 9
// 10
// 11
// 12
// 13
// 14
// 15
// 16
// 17
// 18
// 19
// 20
// 21
// 22
// 23
// 24
// 25
// 26
// 27
// 28
// 29
// 30
// 31
// 1
// 2

// All classes

// 26CSE0105-Structured Programming Concepts-2026-BE CSE-1 SEM
// CAT 2 Practice

// 1

// Coding

// Armstrong Number Check


// 2

// Coding

// ATM PIN Verification Using do-while


// 3

// Coding

// Digital Root Using do-while Loop


// 4

// Coding

// Even/Odd and Divisible by 5 Using Ternar...


// 5

// Coding

// Online Coding Contest Qualification


// 6

// Coding

// Palindrome Number Using while Loop

// 7

// Coding

// Right-Angled Number Triangle


// 8

// Coding

// Sum of Even and Odd Numbers from 1 to N


// 9

// Coding

// Sum, Count and Maximum Until Zero


// 10

// Coding

// Opposite Signs and XOR Swap


// 11

// Coding

// Leap Year Checker


// 12

// Coding

// Triangle Classification Using Nested if


// 13

// Coding

// Pass or Fail for N Students


// 14

// Coding

// FizzBuzz Using else-if Ladder


// 15

// Coding

// Student Grade Using else-if Ladder


// 16

// Coding

// Electricity Bill Using Slab Rates


// 17

// Coding

// 8-bit Binary using Shift Operators

// 18

// Coding

// Check Power of Two


// 19

// Coding

// Count Set Bits


// 20

// Coding

// Descending Ascending Palindromic Number ...

// 21

// Coding

// Evaluate Expressions by Operator Precede...


// 22

// Coding

// Even or Odd using Bitwise AND


// 23

// Coding

// Find the Unique Element using XOR

// 24

// Coding

// Operator Associativity


// 25

// Coding

// Set, Clear and Toggle the Kth Bit


// 26

// Coding

// Swap Two Numbers using XOR


// 27

// Coding

// Swap Two Numbers Without a Third Variabl...


// 85% covered

// How do you like the content?

// Your feedback is very essential for us to keep improving our content

// enter issue

// submit
// Question
// Attempts
// Count Set Bits bookmark_border
// Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form. Use bitwise operators; do not convert the number to a string.

// Input Format: A single non-negative integer N.

// Output Format: A single integer, the count of set bits.

// Constraints: 0 ≤ N ≤ 10^9

// Sample Input

// 13
// Sample Output

// 3
// Explanation: 13 in binary is 1101, which has three 1s. Each step of n = n & (n − 1) removes the lowest set bit: 1101 → 1100 → 1000 → 0000, taking 3 steps.

//  previousReport a problemnext 

// C


// 1
// #include <stdio.h>
// 2
// /* Include other headers as needed */
// 3
// int main()
// 4
// {
// 5
// ​
// 6
//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */
// 7
//     return 0;
// 8
// }
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    int count = 0;
    while(n > 0){
        n = n & (n - 1);
        count++;
    }
    printf("%d\n",count);
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
  
