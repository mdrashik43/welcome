#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int mid = (n + 1) / 2;  

    for (int i = 1; i <= n; i++) {
        int stars, spaces;

        if (i <= mid) {
            stars = 2 * i - 1;
        } else {
            stars = 2 * (n - i) + 1;
        }
        spaces = (n - stars) / 2;

        
        for (int j = 0; j < spaces; j++) {
            printf("_");
        }
        
        for (int j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
