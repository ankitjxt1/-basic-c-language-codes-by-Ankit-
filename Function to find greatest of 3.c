#include <stdio.h>

int greatest(int a, int b, int c){
    if(a>b && a>c) return a;
    else if(b>c) return b;
    else return c;
}

int main() {
    int x,y,z;
    scanf("%d%d%d",&x,&y,&z);
    printf("Greatest=%d", greatest(x,y,z));
    return 0;
}
