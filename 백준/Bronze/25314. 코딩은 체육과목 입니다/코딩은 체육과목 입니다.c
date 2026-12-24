#include <stdio.h>

int main() {
    int n, i;
    scanf("%d",&n);

    int div = n / 4;

    for (i = 0; i < div; i++) {
        printf("long ");
    }
    printf("int");

    return 0;
}