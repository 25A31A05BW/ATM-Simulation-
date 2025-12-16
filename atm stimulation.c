#include <stdio.h>
#include <stdlib.h>
int main() {
    int pin, choice, amount;
    int balance;
    int pins[1] = {1234};   // Array for PIN
    FILE *fp;

    // Read balance from file
    fp = fopen("balance.txt", "r");
    if (fp == NULL) {
        balance = 10000;   // default balance
    } else {
        fscanf(fp, "%d", &balance);
        fclose(fp);
    }

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if (pin != pins[0]) {
        printf("Invalid PIN\n");
        return 0;
    }

    do {
        printf("\n1. Balance Enquiry");
        printf("\n2. Cash Withdrawal");
        printf("\n3. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Balance: %d\n", balance);
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%d", &amount);
                if (amount <= balance) {
                    balance -= amount;
                    printf("Please collect cash\n");
                } else {
                    printf("Insufficient balance\n");
                }
                break;

            case 3:
                fp = fopen("balance.txt", "w");
                fprintf(fp, "%d", balance);
                fclose(fp);
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 3);

    return 0;
}