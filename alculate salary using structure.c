#include <stdio.h>

struct Employee {
    int id;
    float basic, hra, da, total;
};

int main() {
    struct Employee e;

    scanf("%d %f %f %f", &e.id, &e.basic, &e.hra, &e.da);

    e.total = e.basic + e.hra + e.da;

    printf("Total Salary = %.2f", e.total);
    return 0;
}
