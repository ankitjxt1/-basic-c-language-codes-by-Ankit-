#include <stdio.h>

struct Student {
    int roll;
    float marks;
};

int main() {
    struct Student s[5];

    for (int i = 0; i < 5; i++)
        scanf("%d %f", &s[i].roll, &s[i].marks);

    for (int i = 0; i < 5; i++)
        printf("%d %.2f\n", s[i].roll, s[i].marks);

    return 0;
}
