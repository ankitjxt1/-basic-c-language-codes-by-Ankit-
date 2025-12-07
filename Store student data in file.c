#include <stdio.h>

int main() {
    FILE *fp = fopen("student.txt", "w");
    int roll;
    char name[20];

    scanf("%d %s", &roll, name);
    fprintf(fp, "%d %s", roll, name);

    fclose(fp);
    return 0;
}
