#include <stdio.h>

int login(int correct_pin);
void showMenu();
void checkBalance(float balance);
float deposit(float balance);
float withdraw(float balance);

int main() {
    const int CORRECT_PIN = 1234;
    float balance = 5000.00;
    int choice;


    if (!login(CORRECT_PIN)) {
        printf("Access denied. Exiting system.\n");
        return 0;
    }

    do {
        showMenu();
        printf("Choose an option (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                balance = deposit(balance);
                break;
            case 3:
                balance = withdraw(balance);
                break;
            case 4:
                printf("Exiting system. Thank you!\n");
                break;
            default:
                printf("Invalid option! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

int login(int correct_pin) {
    int pin;
    int attempts = 0;

    while (attempts < 3) {
        printf("Enter your 4-digit PIN: ");
        scanf("%d", &pin);

        if (pin == correct_pin) {
            return 1;
        } else {
            attempts++;
            printf("Incorrect PIN. Attempts remaining: %d\n", 3 - attempts);
        }
    }
    return 0;
}

void showMenu() {
    printf("\n=== ATM Menu ===\n");
    printf("1. Balance Inquiry\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
}

void checkBalance(float balance) {
    printf("Current Account Balance: $%.2f\n", balance);
}

float deposit(float balance) {
    float amount;
    printf("Enter amount to deposit: ");
    scanf("%f", &amount);

    if (amount > 0) {
        balance += amount;
        printf("Successfully deposited $%.2f\n", amount);
    } else {
        printf("Error: Deposit amount must be a positive number.\n");
    }
    return balance;
}

float withdraw(float balance) {
    float amount;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount > 0) {
        if (amount <= balance) {
            balance -= amount;
            printf("Successfully withdrew $%.2f\n", amount);
        } else {
            printf("Insufficient balance.\n");
        }
    } else {
        printf("Error: Withdrawal amount must be a positive number.\n");
    }
    return balance;
}