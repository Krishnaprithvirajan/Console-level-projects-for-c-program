#include <stdio.h>

int main() {
    int n = 7;
    int mid = n / 2;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= mid; j++) {
            if (j == 0 || i + j == mid || i - j == mid) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}