#include <stdio.h>

struct Address {
    char city[20];
    int pin;
};

struct Student {
    int roll;
    struct Address add;
};

int main() {
    struct Student s = {1, {"Delhi", 110001}};
    printf("%d %s %d", s.roll, s.add.city, s.add.pin);
    return 0;
}
