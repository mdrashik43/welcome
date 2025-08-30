#include <stdio.h>

void pattern(int n) {
    for (int i = 1; i <= n; i++) {
        
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }

       
        if (i != n) {
            for (int k = 1; k <= (n - i); k++) {
                printf("_");
            }
        }

        
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }

        printf("\n");  // next line
    }
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    pattern(n);
    return 0;
}
