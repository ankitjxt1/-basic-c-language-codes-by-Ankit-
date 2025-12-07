#include <stdio.h>

int main() {
    int a[10], i, max1, max2;

    for (i = 0; i < 10; i++) scanf("%d", &a[i]);

    max1 = max2 = -9999;

    for (i = 0; i < 10; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] != max1) {
            max2 = a[i];
        }
    }

    printf("Second Largest = %d", max2);
    return 0;
}
