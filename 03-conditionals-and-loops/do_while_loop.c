#include <stdio.h>

int main(void) {
    int cookies = 2;

    do {
        cookies++;
        printf("Baking cookie number %d...\n", cookies);
    } while (cookies < 5);

    printf("All 5 cookies are ready!\n");

    return 0;
}
