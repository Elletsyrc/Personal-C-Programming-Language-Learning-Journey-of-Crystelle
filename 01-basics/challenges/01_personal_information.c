// Challenge 1: Personal information
#include <stdio.h>
#include <stdbool.h>

int main(void) {
    char name[] = "Telle";
    int age = 20;
    char first = 'T';
    float height = 160.0;
    char status[] = "Good";
    bool isStudent = true;

    printf("My name is %s\n", name);
    printf("My age is %d\n", age);
    printf("My first initial is %c\n", first);
    printf("My height is %f\n", height);
    printf("My student status is %s\n", status);
    printf("What I say is %d\n", isStudent);

    return 0;
}
