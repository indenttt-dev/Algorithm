// Bronze_05/10952_B5.c
#include <stdio.h>

int main(void) {
    int a, b;

    while (a != 0 || b != 0) {
        scanf("%d %d", &a, &b);
        if (a == 0 && b == 0)
            break;
        printf("%d\n", a+b);
    }

    return 0;
}