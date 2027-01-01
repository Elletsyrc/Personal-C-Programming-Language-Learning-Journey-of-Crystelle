// Prints the odd numbers from 1 to 999.
#include <stdio.h>

int main(void) {
    int number = 1;

    while (number <= 1000) {
        printf("%d\n", number);
        number += 2;
    }

    return 0;
}
