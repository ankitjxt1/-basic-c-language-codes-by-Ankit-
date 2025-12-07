#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "r");
    char ch;
    int count = 0;

    while ((ch = fgetc(fp)) != EOF)
        count++;

    printf("Characters = %d", count);
    fclose(fp);
    return 0;
}
