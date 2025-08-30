#include <stdio.h>

int main() {
    int n;
    printf("Enter odd integer n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            
            if (i % 2 == 1 || j == 1 || j == n) {
                printf("*");
            } 
            else {
                printf("_");
            }
        }
        printf("\n");
    }

    return 0;
}
