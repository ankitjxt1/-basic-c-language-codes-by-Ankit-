#include <stdio.h>

struct Student {
    int roll;
    char name[20];
};

int main() {
    struct Student s = {1, "Ankit"};
    printf("%d %s", s.roll, s.name);
    return 0;
}
