/* SecureVault V1 - Module 1: Basic C Constructs */
#include <stdio.h>
int main() {
    char masterPassword[] = "SecureVault2025!";
    char inputPassword[50];
    char account[50];
    char password[50];
    int hasCredential = 0;
    int attempts = 0;
    int maxAttempts = 3;
    int authenticated = 0;
    int choice = 0;

    printf("SecureVault Password Manager\n");
    printf("============================\n\n");

    while (attempts < maxAttempts && authenticated == 0) {
        printf("Enter master password (attempt %d of %d): ",
               attempts + 1, maxAttempts);

        if (scanf("%49s", inputPassword) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        int i = 0;
        int isMatch = 1;

        while (masterPassword[i] != '\0' || inputPassword[i] != '\0') {
            if (masterPassword[i] != inputPassword[i]) {
                isMatch = 0;
                break;
            }
            i++;
        }

        if (isMatch == 1) {
            authenticated = 1;
        } else {
            attempts++;
            int remaining = maxAttempts - attempts;
            if (remaining > 0) {
                printf("Incorrect. %d attempt(s) remaining.\n\n", remaining);
            } else {
                printf("Incorrect. No attempts remaining.\n");
                printf("Account locked.\n");
                return 1;
            }
        }
    }

    printf("\nAuthentication successful!\n");
    printf("Welcome to SecureVault.\n");

    while (choice != 3) {
        printf("\n1. Store a credential\n");
        printf("2. View credential\n");
        printf("3. Exit\n");
        printf("Choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        if (choice == 1) {
            printf("Enter account name: ");
            if (scanf("%49s", account) != 1) {
                printf("Invalid input.\n");
                return 1;
            }

            printf("Enter password: ");
            if (scanf("%49s", password) != 1) {
                printf("Invalid input.\n");
                return 1;
            }

            hasCredential = 1;
            printf("Credential stored for %s.\n", account);
        } else if (choice == 2) {
            printf("Viewing stored credential...\n");
            if (hasCredential == 1) {
                printf("Account: %s\n", account);
                printf("Password: %s\n", password);
            } else {
                printf("No credential stored yet.\n");
            }
        } else if (choice == 3) {
            printf("Goodbye!\n");
        } else {
            printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}