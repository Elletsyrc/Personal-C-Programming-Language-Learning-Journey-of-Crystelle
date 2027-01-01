#include <stdio.h>

int main(void) {
    int a = 10;
    int b = 5;

    printf("A = %d\n", a);
    printf("B = %d\n\n", b);

    printf("AND (&&): %s\n", (a > b && a == b) ? "true" : "false");
    printf("OR  (||): %s\n", (a > b || a == b) ? "true" : "false");
    printf("NOT (!): %s\n", !(a > b) ? "true" : "false");

    return 0;
}
