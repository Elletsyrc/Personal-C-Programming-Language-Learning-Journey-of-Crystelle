#include <stdio.h>

int main(void) {
    int a = 10;
    int b = 5;

    printf("A = %d\n", a);
    printf("B = %d\n", b);

    printf("Is A equal to B? %s\n", a == b ? "true" : "false");
    printf("Is A greater than B? %s\n", a > b ? "true" : "false");
    printf("Is A less than B? %s\n", a < b ? "true" : "false");
    printf("Is A not equal to B? %s\n", a != b ? "true" : "false");

    return 0;
}
