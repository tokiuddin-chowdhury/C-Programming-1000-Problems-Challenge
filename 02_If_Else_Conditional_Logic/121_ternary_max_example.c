/*
 - Problem: 121 - Find Maximum Using Ternary Operator (Example)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 8:05 PM)
 */
#include <stdio.h>

int main () {
    int a, b, max;
    scanf("%d %d", &a, &b);
    max = (a > b) ? a : b;
    printf("%d\n", max);
    return 0;
}
