#include <stdio.h>
int main() {
    int a=10;
    int *p = &a;
    printf("Value=%d\nAddress=%p", *p, p);
    return 0;
}
