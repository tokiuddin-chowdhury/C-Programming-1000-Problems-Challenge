/*
 - Problem: 125 - Absolute Value Using Ternary Operator (Example)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 8:25 PM)
 */
#include <stdio.h>
int main() {
    int n, absVal;
    scanf("%d", &n);
    absVal = (n < 0) ? -n : n;
    printf("%d\n", absVal);
    return 0;
}