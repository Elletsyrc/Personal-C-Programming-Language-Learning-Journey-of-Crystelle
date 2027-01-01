#include <stdio.h>

int main(void) {
    int totalCandies = 47;
    int children = 6;

    printf("Total candies: %d\n", totalCandies);
    printf("Children: %d\n", children);
    printf("Candies per child: %d\n", totalCandies / children);
    printf("Remaining candies: %d\n", totalCandies % children);

    return 0;
}
