#include <stdio.h>
int main() {
    int a=10, b=20;
    int *p=&a;
    p++; // moves to next integer location
    printf("Pointer arithmetic done");
    return 0;
}
