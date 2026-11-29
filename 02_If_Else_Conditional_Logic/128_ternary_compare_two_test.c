/*
 - Problem: 128 - Compare Two Numbers Using Nested Ternary (Test)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 10:28 PM)
 */
#include <stdio.h>
int main () {
    int a, b;
    scanf("%d %d", &a, &b);
    (a > b) ? printf("Greater\n") : ((a < b) ? printf("Smaller\n") : printf("Equal\n"));
    return 0;
}