#include <stdio.h>

// void: prints, but hands nothing back
void yellTwentyFive(void) {
    printf("TWENTY-FIVE!\n");
}

// int: hands a value back to the caller
int handYouANote(void) {
    return 25;
}

int main(void) {
    printf("--- Test 1: Friend yells ---\n");
    yellTwentyFive();
    // int pocket = yellTwentyFive();  does not compile: nothing to store
    printf("You heard the yell, but your pocket is still empty.\n\n");

    printf("--- Test 2: Friend hands a note ---\n");
    int pocket = handYouANote();
    printf("You caught the note! Your pocket holds: %d\n", pocket);
    printf("You can use it later: %d + 5 = %d\n", pocket, pocket + 5);
    return 0;
}
