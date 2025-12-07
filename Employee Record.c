#include <stdio.h>

struct Emp {
    int id;
    char name[20];
    float salary;
};

int main() {
    struct Emp e;
    scanf("%d %s %f", &e.id, e.name, &e.salary);

    printf("ID=%d Name=%s Salary=%.2f", e.id, e.name, e.salary);
    return 0;
}
