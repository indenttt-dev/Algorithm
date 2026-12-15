#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d", &a, &b);
    scanf("%d", &c);

    int hour = a+((b+c)/60);
    int minute = (b+c)%60;

    if (b+c >= 60) {
        if (hour >= 24) {
            hour = hour%24;
            printf("%d %d\n", hour, minute);
        }
        else {
            printf("%d %d\n", hour, minute);
        }
    }
    else {
        printf("%d %d\n", hour, minute);
    }

    return 0;
}