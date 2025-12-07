#include <stdio.h>

int main() {
    FILE *f1 = fopen("file1.txt", "r");
    FILE *f2 = fopen("file2.txt", "r");

    char c1, c2;
    int flag = 1;

    while ((c1 = fgetc(f1)) != EOF && (c2 = fgetc(f2)) != EOF)
        if (c1 != c2) {
            flag = 0;
            break;
        }

    if (flag)
        printf("Files are same");
    else
        printf("Files are different");

    fclose(f1);
    fclose(f2);
    return 0;
}
