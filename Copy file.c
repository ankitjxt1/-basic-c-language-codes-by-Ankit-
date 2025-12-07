#include <stdio.h>

int main() {
    FILE *f1 = fopen("data.txt", "r");
    FILE *f2 = fopen("copy.txt", "w");
    char ch;

    while ((ch = fgetc(f1)) != EOF)
        fputc(ch, f2);

    fclose(f1);
    fclose(f2);
    return 0;
}
