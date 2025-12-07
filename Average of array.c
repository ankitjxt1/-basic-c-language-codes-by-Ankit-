#include <stdio.h>
int main() {
    int a[5], sum=0;
    for(int i=0;i<5;i++) scanf("%d",&a[i]);
    for(int i=0;i<5;i++) sum+=a[i];
    printf("Avg=%.2f", sum/5.0);
    return 0;
}
