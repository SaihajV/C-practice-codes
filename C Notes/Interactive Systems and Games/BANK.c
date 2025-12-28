#include <stdio.h>

struct act {
    int nu;
    char name[20];
    float bal;
}s[8];

// Function declarations
void check(struct act s[]);
void dep(struct act s[]);
void wid(struct act s[]);

int main() {
    int o;

    // Input account details
    for (int i = 0; i < 8; i++) {
        printf("ENTER ACCOUNT NUMBER: ");
        scanf("%d", &s[i].nu);

        printf("ENTER NAME: ");
        scanf("%s", s[i].name);

        printf("ENTER BALANCE: ");
        scanf("%f", &s[i].bal);
    }

    // infinite loop
    while (1) {
        printf("\nENTER 5 to check defaulters\nENTER 1 for deposit\nENTER 0 for withdrawal\nENTER 9 to exit\n");
        scanf("%d", &o);

        switch (o) {
            case 5:
                check(s);
                break;
            case 1:
                dep(s);
                break;
            case 0:
                wid(s);
                break;
            case 9:
                return 0;
            default:
                printf("Invalid option.\n");
        }
    }
    return 0;
}

// Function to check for balance below 100
void check(struct act s[]) {
    printf("\nAccounts with balance less than 100:\n");
    int found = 0;
    for (int i = 0; i < 8; i++) {
        if (s[i].bal < 100.0) {
            printf("Account number: %d | Name: %s | Balance: %.2f\n", s[i].nu, s[i].name, s[i].bal);
            found = 1;
        }
    }
    if (!found)
        printf("No defaulters found.\n");
}

// Function to deposit money
void dep(struct act s[]) {
    int checknu;
    float mon;
    printf("Enter account number: ");
    scanf("%d", &checknu);

    for (int i = 0; i < 8; i++) {
        if (s[i].nu == checknu) {
            printf("Enter amount to deposit: ");
            scanf("%f", &mon);
            s[i].bal += mon;
            printf("Deposit successful. New balance = %.2f\n", s[i].bal);
            return;
        }
    }
    printf("Account not found.\n");
}

// Function to withdraw money
void wid(struct act s[]) {
    int checknu;
    float mon;
    printf("Enter account number: ");
    scanf("%d", &checknu);

    for (int i = 0; i < 8; i++) {
        if (s[i].nu == checknu) {
            printf("Enter amount to withdraw: ");
            scanf("%f", &mon);

            if (s[i].bal - mon < 100.0)
                printf("Insufficient balance. Minimum Rs.100 must remain. Current balance = %.2f\n", s[i].bal);
            else {
                s[i].bal -= mon;
                printf("Withdrawal successful. New balance = %.2f\n", s[i].bal);
            }
            return;
        }
    }
    printf("Account not found.\n");
}
