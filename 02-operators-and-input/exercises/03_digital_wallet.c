#include <stdio.h>

int main(void) {
    int balance = 1000;
    printf("Initial Balance: PHP %d\n", balance);
    balance += 500;
    printf("After adding PHP 500: PHP %d\n", balance);
    balance -= 200;
    printf("After spending PHP 200: PHP %d\n", balance);
    balance *= 2;
    printf("After doubling: PHP %d\n", balance);
    balance /= 2;
    printf("After dividing by 2: PHP %d\n", balance);

    return 0;
}
