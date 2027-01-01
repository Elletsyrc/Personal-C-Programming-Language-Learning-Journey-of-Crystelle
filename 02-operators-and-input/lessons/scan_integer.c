#include <stdio.h>

int main(void) {
    int age;

    printf("Hello!\n");
    printf("age?\n");
    scanf("%d", &age);

    printf("You told me your age is %d\n", age);

    return 0;
}
