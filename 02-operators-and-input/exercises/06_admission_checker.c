#include <stdio.h>

int main(void) {
    int age = 20;
    int hasDiploma = 1;
    int hasScholarship = 0;
    printf("--- ADMISSION CHECKER ---\n");
    printf("Age: %d\n", age);
    printf("Has diploma: %d\n", hasDiploma);
    printf("Has scholarship: %d\n\n", hasScholarship);
    printf("Eligible by age and diploma: %s\n",
           (age >= 18 && hasDiploma) ? "true" : "false");
    printf("Has diploma or scholarship: %s\n",
           (hasDiploma || hasScholarship) ? "true" : "false");
    printf("Does not have scholarship: %s\n",
           (!hasScholarship) ? "true" : "false");

    return 0;
}
