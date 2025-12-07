#include <stdio.h>
int main() {
    int u; float bill;
    scanf("%d", &u);

    if(u <= 100) bill = u * 1.5;
    else if(u <= 200) bill = 100*1.5 + (u-100)*2;
    else bill = 100*1.5 + 100*2 + (u-200)*3;

    printf("Bill = %.2f", bill);
    return 0;
}
