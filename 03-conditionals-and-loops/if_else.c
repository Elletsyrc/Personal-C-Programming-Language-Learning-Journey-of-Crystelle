#include <stdio.h>

int main(void) {
    int grade = 85;

    if (grade >= 90) {
        printf("Excellent\n");
    } else if (grade >= 80) {
        printf("Very Good\n");
    } else if (grade >= 75) {
        printf("Passed\n");
    } else {
        printf("Failed\n");
    }

    return 0;
}
