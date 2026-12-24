#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int arr[n];
    int max, min;

    for (int i = 0; i < n; i++) {
        scanf("%d ", &arr[i]);

        if (i == 0) {
            max = arr[i];
            min = arr[i];
        }
        else {
            max = max > arr[i] ? max : arr[i];
            min = min < arr[i] ? min : arr[i];
        }
    }

    printf("%d %d\n", min, max);

    return 0;
}