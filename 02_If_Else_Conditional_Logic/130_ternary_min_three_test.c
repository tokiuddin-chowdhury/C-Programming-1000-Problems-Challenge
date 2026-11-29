/*
 - Problem: 130 - Minimum of Three Numbers Using Nested Ternary (Test)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 10:38 PM)
 */
#include <stdio.h>
int main() {
    int a, b, c, low;
    scanf("%d %d %d", &a, &b, &c);
    low = (a <= b && a <= c) ? a : ((b <= c) ? b : c);
    printf("%d\n", low);
    return 0;
}