#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s;

    scanf("%d %s %f", &s.roll, s.name, &s.marks);

    printf("Roll=%d Name=%s Marks=%.2f", s.roll, s.name, s.marks);
    return 0;
}
