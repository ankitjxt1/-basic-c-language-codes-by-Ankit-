#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "r");
    int lines = 1;
    char ch;

    while ((ch = fgetc(fp)) != EOF)
        if (ch == '\n') lines++;

    printf("Lines = %d", lines);
    fclose(fp);
    return 0;
}
