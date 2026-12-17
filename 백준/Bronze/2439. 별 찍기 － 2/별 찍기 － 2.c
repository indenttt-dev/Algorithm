#include <stdio.h>

int main(void) {
    int n = 0;
    scanf("%d",&n);

    for (int i = 0; i < n; i++) {   // i는 n-1까지 돌아감
        for (int j = 0; j < n-i-1; j++) {
            printf(" ");
        }
        for (int k = 0; k < i+1; k++) {
            printf("*");
        }
        printf("\n");
    }


    return 0;
}