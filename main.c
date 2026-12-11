#include <stdio.h>

int main() {
    int pin = 1234, p, choice;
    int balance = 5000, amount;
    int history[50], count = 0;

    printf("Welcome to ATM\n");
    printf("Enter your PIN: ");
    scanf("%d", &p);

    if(p != pin) {
        printf("Wrong PIN!");
        return 0;
    }

    do {
        printf("\n\n1. Check Balance");
        printf("\n2. Deposit Money");
        printf("\n3. Withdraw Money");
        printf("\n4. Transaction History");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Your Balance = Rs.%d", balance);
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%d", &amount);

                if(amount > 0) {
                    balance += amount;
                    history[count++] = amount;
                    printf("Money Deposited Successfully!");
                } else {
                    printf("Invalid Amount!");
                }
                break;

            case 3:
                printf("Enter amount: ");
                scanf("%d", &amount);

                if(amount > 0 && amount <= balance) {
                    balance -= amount;
                    history[count++] = -amount;
                    printf("Please Collect Your Money");
                } else {
                    printf("Insufficient Balance or Invalid Amount!");
                }
                break;

            case 4:
                printf("\nTransaction History:\n");

                if(count == 0)
                    printf("No Transactions Yet");
                else {
                    for(int i = 0; i < count; i++) {
                        if(history[i] > 0)
                            printf("Deposited: Rs.%d\n", history[i]);
                        else
                            printf("Withdrawn: Rs.%d\n", -history[i]);
                    }
                }
                break;

            case 5:
                printf("Thank You for Using ATM!");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while(choice != 5);

    return 0;
}