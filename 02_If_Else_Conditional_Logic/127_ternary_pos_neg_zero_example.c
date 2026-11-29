/*
 - Problem: 127 - Positive, Negative, or Zero Using Nested Ternary (Example)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 10:20 PM)
 */

#include <stdio.h>
int main () {
    int n;
    scanf("%d", &n);
    (n > 0) ? printf("Positive\n") : ((n < 0) ? printf("Negative\n") : printf("Zero\n"));
    return 0;
}