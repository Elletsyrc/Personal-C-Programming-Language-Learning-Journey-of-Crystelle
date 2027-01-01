// Declares different data types and prints them.
#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int a = 3;
    int b = 6;
    int c = 9;
    float z = 9.5f;

    char e = 'A';
    float f = 20.27f;
    double g = 3.1415;
    bool isActive = true;

    // Integer output
    printf("I have %d apples, %d oranges, and %d bananas.\n", a, b, c);

    // Arithmetic output
    printf("If we add %d and %d, the result is %d.\n", a, b, a + b);

    // Character output
    printf("The first letter of my name is %c.\n", e);

    // Float output
    printf("My decimal value is %.2f.\n", z);
    printf("My other decimal value is %.2f.\n", f);

    // Double output
    printf("My double value is %.4f.\n", g);

    // Boolean output
    printf("Is active: %d\n", isActive);

    return 0;
}
