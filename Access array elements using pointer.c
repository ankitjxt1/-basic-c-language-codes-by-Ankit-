#include <stdio.h>
int main() {
    int a[5], *p;
    for(int i=0;i<5;i++) scanf("%d",&a[i]);
    p = a;
    for(int i=0;i<5;i++) printf("%d ", *(p+i));
    return 0;
}
