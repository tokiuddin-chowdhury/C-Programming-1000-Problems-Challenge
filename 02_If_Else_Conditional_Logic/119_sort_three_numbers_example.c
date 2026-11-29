/*
 - Problem: 119 - Sort Three Numbers (Descending Order Example)
 - Author: Omar Mohammad Toki Uddin Chowdhury
 - Date: 29 November 2026 (Sunday, 8:09 AM)
 */

#include <stdio.h>
int main () {
    int a, b, c, temp;
    scanf("%d %d %d", &a, &b, &c);

    if (a < b ) {
        temp = a;
        a =b;
        b = temp;
    }
    if (a < c) {
        temp = a;
        a = c;
        c = temp;
    }
    if (b < c) {
        temp = b;
        b = c;
        c = temp;
    }
    printf("%d %d %d\n", a, b, c);
    
    return 0;
}
