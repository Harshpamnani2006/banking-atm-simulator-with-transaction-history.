#include <stdio.h>
#define MAX 50

int main() {
    int balance = 5000, pin = 1234, p;
    int choice, amount;
    int stack[MAX], top = -1;
    int search, found = 0;

    printf("Welcome to ATM Simulator\n");
    printf("Enter PIN: ");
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
        printf("\n5. Search Transaction");
        printf("\n6. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Balance: Rs.%d", balance);
                break;

            case 2:
                printf("Enter Amount: ");
                scanf("%d", &amount);

                if(amount > 0 && top < MAX-1) {
                    balance += amount;
                    stack[++top] = amount;
                    printf("Deposit Successful!");
                } else
                    printf("Invalid Amount or History Full!");
                break;

            case 3:
                printf("Enter Amount: ");
                scanf("%d", &amount);

                if(amount > 0 && amount <= balance && top < MAX-1) {
                    balance -= amount;
                    stack[++top] = -amount;
                    printf("Withdrawal Successful!");
                } else
                    printf("Invalid Amount or Insufficient Balance!");
                break;

            case 4:
                printf("\nTransaction History:\n");

                if(top == -1)
                    printf("No Transactions!");
                else {
                    for(int i = top; i >= 0; i--) {
                        if(stack[i] > 0)
                            printf("Deposited: Rs.%d\n", stack[i]);
                        else
                            printf("Withdrawn: Rs.%d\n", -stack[i]);
                    }
                }
                break;

            case 5:
                printf("Enter Amount to Search: ");
                scanf("%d", &search);

                found = 0;
                for(int i = 0; i <= top; i++) {
                    if(stack[i] == search || stack[i] == -search) {
                        printf("Transaction Found: Rs.%d\n", search);
                        found = 1;
                    }
                }

                if(!found)
                    printf("Transaction Not Found!");
                break;

            case 6:
                printf("Thank You for Using ATM!");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while(choice != 6);

    return 0;
}
