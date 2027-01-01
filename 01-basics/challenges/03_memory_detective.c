// Challenge 3: Memory detective
#include <stdio.h>

int main(void) {
    int a = 1;
    int b = 2;
    int c = 3;

    printf("the first number is %d, second is %d, third is %d\n", a, b, c);
    printf("Individual memory is %p, %p, %p\n", (void *)&a, (void *)&b, (void *)&c);
    printf("Size of integer is %zu, %zu, %zu\n", sizeof(a), sizeof(b), sizeof(c));

    return 0;
}
