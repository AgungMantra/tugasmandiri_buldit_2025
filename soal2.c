#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    int i, j, space, star;

    scanf("%d", &n);

    for (i = 1; i < n; i++) {
        space = n - i - 1;
        for (j = 0; j < space; j++) {
            printf(" ");
        }

        star = 2 * i - 1;
        for (j = 0; j < star; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (j = 0; j < n - 2; j++) {
        printf(" ");
    }
    printf("*\n");

    return 0;
}