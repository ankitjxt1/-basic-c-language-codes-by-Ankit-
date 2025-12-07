#include <stdio.h>
int main() {
    int a, b, tempA, tempB, gcd, lcm;
    scanf("%d %d",&a,&b);
    tempA = a; tempB = b;
    while(tempB != 0){
        int temp = tempB;
        tempB = tempA % tempB;
        tempA = temp;
    }
    gcd = tempA;
    lcm = (a*b)/gcd;
    printf("GCD=%d\nLCM=%d", gcd, lcm);
    return 0;
}
