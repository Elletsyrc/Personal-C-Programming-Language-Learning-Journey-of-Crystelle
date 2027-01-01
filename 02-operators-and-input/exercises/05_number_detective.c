#include <stdio.h>

int main(void) {
    int a = 25;
    int b = 10;

    printf("A is equal to B? %s\n", a == b ? "True" : "False");
    printf("A is not equal to B? %s\n", a != b ? "True" : "False");
    printf("A is greater than B? %s\n", a > b ? "True" : "False");
    printf("A is less than B? %s\n", a < b ? "True" : "False");
    printf("A is greater than or equal to B? %s\n", a >= b ? "True" : "False");
    printf("A is less than or equal to B? %s\n", a <= b ? "True" : "False");

    return 0;
}
