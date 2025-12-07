#include <stdio.h>

int fact(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

int main() {
    int n, r;
    scanf("%d %d", &n, &r);

    printf("nCr = %d", fact(n) / (fact(r) * fact(n - r)));
    return 0;
}
