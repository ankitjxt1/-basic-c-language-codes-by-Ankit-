#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    int num, sum = 0;

    while (fscanf(fp, "%d", &num) != EOF)
        sum += num;

    printf("Sum = %d", sum);
    fclose(fp);
    return 0;
}
