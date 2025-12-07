#include <stdio.h>

struct Student {
    int roll;
    float marks;
};

int main() {
    struct Student s = {1, 89.5};
    struct Student *p = &s;

    printf("%d %.2f", p->roll, p->marks);
    return 0;
}
