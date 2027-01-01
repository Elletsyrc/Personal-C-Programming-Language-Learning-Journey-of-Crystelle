#include <stdio.h>

int main(void) {
    int counter = 15;
    printf("Starting counter: %d\n", counter);
    counter++;
    printf("After increment: %d\n", counter);
    counter++;
    printf("After second increment: %d\n", counter);
    counter--;
    printf("After decrement: %d\n", counter);
    printf("Final counter: %d\n", counter);

    return 0;
}
