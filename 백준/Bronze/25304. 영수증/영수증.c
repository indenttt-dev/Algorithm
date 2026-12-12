#include <stdio.h>

int main(void) {
    int price[1000];
    int icount[1000];
    int scount, insum;
    int outsum = 0;

    scanf("%d", &insum);
    scanf("%d", &scount);
    for (int i = 0; i < scount; i++) {
        scanf("%d %d", &price[i], &icount[i]);
        outsum += price[i] * icount[i];
    }
    if (insum == outsum) {
        printf("Yes\n");
    }
    else
        printf("No\n");

    return 0;
}