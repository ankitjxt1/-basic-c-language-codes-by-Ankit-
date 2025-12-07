#include <stdio.h>

void addFive(int *p){
    *p = *p + 5;
}

int main(){
    int x;
    scanf("%d",&x);
    addFive(&x);
    printf("Result=%d", x);
    return 0;
}
