#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("data.txt", "r");
    char ch;
    int words = 1;

    while ((ch = fgetc(fp)) != EOF)
        if (ch == ' ' || ch == '\n')
            words++;

    printf("Words = %d", words);
    fclose(fp);
    return 0;
}
