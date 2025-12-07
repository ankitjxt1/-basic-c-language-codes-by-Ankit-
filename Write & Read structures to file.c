#include <stdio.h>

struct Student {
    int roll;
    float marks;
};

int main() {
    struct Student s1 = {1, 95.5}, s2;

    FILE *fp = fopen("stu.bin", "wb");
    fwrite(&s1, sizeof(s1), 1, fp);
    fclose(fp);

    fp = fopen("stu.bin", "rb");
    fread(&s2, sizeof(s2), 1, fp);
    fclose(fp);

    printf("%d %.2f", s2.roll, s2.marks);
    return 0;
}
