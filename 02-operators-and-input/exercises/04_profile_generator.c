#include <stdio.h>

int main(void) {
    char name[50];
    int age;
    float height;
    char initial;

    printf("What is your name?\n");
    scanf("%49s", name);
    printf("What is your age?\n");
    scanf("%d", &age);
    printf("What is your height in cm?\n");
    scanf("%f", &height);
    printf("What is your first initial?\n");
    scanf(" %c", &initial);

    printf("You told me you are %s, aged %d, height of %.1f cm, and initial of %c.\n", name, age, height, initial);

    return 0;
}
