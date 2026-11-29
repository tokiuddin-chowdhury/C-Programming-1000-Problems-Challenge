/*
 - Problem: 129 - Maximum of Three Numbers Using Nested Ternary (Example)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 10:33 PM)
 */
#include <stdio.h>
int main () {
    int a, b, c, max;
    scanf("%d %d %d", &a, &b, &c);
    max = (a >= b && a >= c) ? a : ((b >= c) ? b : c);
    printf("%d\n", max);
    return 0;
}