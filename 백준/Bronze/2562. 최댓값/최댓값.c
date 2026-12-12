#include <stdio.h>

int main(void) {
    int arr[9];
    int max = 0;
    int i, pos;

    for (i = 0; i < 9; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max) {
            max = arr[i];
            pos = i+1;
        }
    }

    printf("%d\n%d", max, pos);

    return 0;
}