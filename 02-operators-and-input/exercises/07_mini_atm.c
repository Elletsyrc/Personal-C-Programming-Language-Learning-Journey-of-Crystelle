#include <stdio.h>

int main(void) {
    char name[50];
    int balance;
    int withdraw;

    printf("--- MINI ATM SYSTEM ---\n");
    printf("Enter your name: ");
    scanf("%49s", name);
    printf("Enter your starting balance: ");
    scanf("%d", &balance);
    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);

    // Check if withdrawal is valid
    int valid = (withdraw > 0 && withdraw <= balance);

    // Display withdrawal status
    printf("\nWithdrawal possible: %s\n", valid ? "true" : "false");

    // Update balance only if withdrawal is valid
    balance -= valid ? withdraw : 0;
    printf("Remaining balance: PHP %d\n", balance);

    // Calculate remainder
    printf("Remainder when divided by 100: %d\n", balance % 100);

    return 0;
}
