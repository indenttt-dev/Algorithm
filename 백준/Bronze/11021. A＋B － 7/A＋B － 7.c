#include <stdio.h>

int main(void) {
    int n, a, b, i;
    int sum[1000];
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);
        sum[i] = a+b;
    }
    for (int j = 0; j < n; j++) {
        printf("Case #%d: %d\n", j + 1, sum[j]);
    }

    return 0;
}