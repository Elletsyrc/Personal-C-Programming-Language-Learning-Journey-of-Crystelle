#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int age = 18;
    bool isStudent = true;
    int examScore = 72;

    if (age >= 18) {
        if (isStudent == true) {
            if (examScore >= 75) {
                printf("You are admitted!\n");
            } else {
                printf("Failed Examination\n");
            }
        } else {
            printf("Not a student\n");
        }
    } else {
        printf("Not eligible.\n");
    }

    return 0;
}
