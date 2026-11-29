#include <stdio.h>

int main() {
    long balance = 1000;
    int pin, choice;
    char trans;
    long withdraw, deposit;

    // PIN check
    while (pin != 1520) {
        printf("Enter your PIN: ");
        scanf("%d", &pin);
        if (pin != 1520) printf("Invalid PIN\n");
    }

    do {
        printf("\n*** ATM Service ***\n");
        printf("1. Check Balance\n2. Withdraw\n3. Deposit\n4. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Your Balance: $%ld\n", balance);
                break;
            case 2:
                printf("Amount to withdraw: ");
                scanf("%ld", &withdraw);
                if (withdraw % 100 != 0 || withdraw > balance) {
                    printf("Invalid amount\n");
                } else {
                    balance -= withdraw;
                    printf("Cash collected. New Balance: $%ld\n", balance);
                }
                break;
            case 3:
                printf("Amount to deposit: ");
                scanf("%ld", &deposit);
                balance += deposit;
                printf("New Balance: $%ld\n", balance);
                break;
            case 4:
                printf("Thank you for using ATM\n");
                break;
            default:
                printf("Invalid choice\n");
        }

        printf("Continue? (y/n): ");
        scanf(" %c", &trans);
    } while (trans == 'y' || trans == 'Y');

    return 0;
}
