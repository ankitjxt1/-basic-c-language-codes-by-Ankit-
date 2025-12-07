#include <stdio.h>

union Test {
    int x;
    float y;
};

int main() {
    union Test t;
    t.x = 10;

    printf("%d\n", t.x);

    t.y = 20.5;
    printf("%.2f", t.y);

    return 0;
}
