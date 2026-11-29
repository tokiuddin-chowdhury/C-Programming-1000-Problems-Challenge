/*
 - Problem: 126 - Absolute Difference Using Ternary Operator (Test)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 10:13 PM)
 */
#include <stdio.h>
int main () {
    int a, b, diff;
    scanf("%d %d", &a, &b);
    diff = (a > b) ? (a - b) : (b -a);
    printf("%d\n", diff);
    return 0;
} 