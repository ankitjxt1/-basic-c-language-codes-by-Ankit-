#include <stdio.h>

struct Book {
    int id;
    char title[20];
};

int main() {
    struct Book b[5];

    for (int i = 0; i < 5; i++)
        scanf("%d %s", &b[i].id, b[i].title);

    for (int i = 0; i < 5; i++)
        printf("%d %s\n", b[i].id, b[i].title);

    return 0;
}
