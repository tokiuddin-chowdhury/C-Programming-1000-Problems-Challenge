/*
 - Problem: 122 - Find Minimum Using Ternary Operator (Test)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 8:07 PM)
 */

#include <stdio.h>
int main () {
    int a, b, smaller;
    scanf("%d %d", &a, &b);
    smaller = (a < b) ? a : b;
    printf("%d\n", smaller);
    return 0; 
}