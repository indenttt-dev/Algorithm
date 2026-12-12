#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && a == c) {
        printf("%d", 10000+a*1000);
    }

    else if (a == b && a != c) {
        printf("%d", 1000+a*100);
    }
    else if (b == c && a != b) {
        printf("%d", 1000+b*100);
    }
    else if (a == c && a != b) {
        printf("%d", 1000+c*100);
    }

    else if(a != b && a != c && b != c) {
        int max = a > b ? a : b;
        max = max > c ? max : c;
        printf("%d", max*100);
    }

    return 0;
}