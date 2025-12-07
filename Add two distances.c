#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 6.5}, d2 = {3, 4.5}, sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12) {
        sum.inch -= 12;
        sum.feet++;
    }

    printf("Sum = %d feet %.2f inch", sum.feet, sum.inch);
    return 0;
}
