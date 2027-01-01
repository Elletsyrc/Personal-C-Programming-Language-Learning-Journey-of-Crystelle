#include <stdio.h>

int main(void) {
    char name[50];

    printf("Hello!\n");
    printf("name?\n");
    scanf("%49s", name);

    printf("You told me your name is %s\n", name);

    return 0;
}
