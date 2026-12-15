#include <stdio.h>

int main(void) {
    int i;
    char str[1001];

    scanf("%1000s", str);
    scanf("%d", &i);

    printf("%c\n", str[i-1]);

    return 0;
}