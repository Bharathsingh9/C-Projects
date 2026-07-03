#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "operations.h"
#include "utilities.h"
#include "file_handler.h"

void openAccount(void) {
    Account newAccount;
    
    printHeader("OPEN NEW ACCOUNT");
    
    printf("Enter Account Holder Name: ");
    if (fgets(newAccount.name, MAX_NAME_LEN, stdin) != NULL) {
        newAccount.name[strcspn(newAccount.name, "\n")] = 0; // Remove trailing newline
    } else {
        printError("Error reading name.");
        return;
    }

    if (strlen(newAccount.name) == 0) {
        printError("Name cannot be empty.");
        return;
    }

    printf("Enter Initial Deposit: ");
    if (scanf("%lf", &newAccount.balance) != 1 || newAccount.balance < 0) {
        clearInputBuffer();
        printError("Invalid amount. Initial deposit must be a positive number.");
        return;
    }
    clearInputBuffer();

    newAccount.accountNumber = getNextAccountNumber();

    if (saveAccountToFile(&newAccount)) {
        printf("\nAccount created successfully!\n");
        printf("Account Number: %d\n", newAccount.accountNumber);
        printf("Account Holder: %s\n", newAccount.name);
        printf("Initial Balance: %.2f\n", newAccount.balance);
    } else {
        printError("Failed to create account.");
    }
}

void depositMoney(void) {
    int accNum;
    double amount;
    Account *accounts = NULL;
    
    printHeader("DEPOSIT MONEY");
    
    printf("Enter Account Number: ");
    if (scanf("%d", &accNum) != 1) {
        clearInputBuffer();
        printError("Invalid account number format.");
        return;
    }
    clearInputBuffer();

    int count = loadAllAccounts(&accounts);
    if (count == 0 || accounts == NULL) {
        printError("No accounts found in the system.");
        return;
    }

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].accountNumber == accNum) {
            found = 1;
            printf("Current Balance: %.2f\n", accounts[i].balance);
            printf("Enter amount to deposit: ");
            
            if (scanf("%lf", &amount) != 1 || amount <= 0) {
                clearInputBuffer();
                printError("Invalid amount. Deposit must be greater than zero.");
                break;
            }
            clearInputBuffer();
            
            accounts[i].balance += amount;
            if (updateAccountInFile(&accounts[i])) {
                printSuccess("Deposit successful!");
                printf("New Balance: %.2f\n", accounts[i].balance);
            } else {
                printError("Failed to update account in file.");
            }
            break;
        }
    }

    if (!found) {
        printError("Account not found.");
    }

    free(accounts);
}

void withdrawMoney(void) {
    int accNum;
    double amount;
    Account *accounts = NULL;
    
    printHeader("WITHDRAW MONEY");
    
    printf("Enter Account Number: ");
    if (scanf("%d", &accNum) != 1) {
        clearInputBuffer();
        printError("Invalid account number format.");
        return;
    }
    clearInputBuffer();

    int count = loadAllAccounts(&accounts);
    if (count == 0 || accounts == NULL) {
        printError("No accounts found in the system.");
        return;
    }

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].accountNumber == accNum) {
            found = 1;
            printf("Current Balance: %.2f\n", accounts[i].balance);
            printf("Enter amount to withdraw: ");
            
            if (scanf("%lf", &amount) != 1 || amount <= 0) {
                clearInputBuffer();
                printError("Invalid amount. Withdrawal must be greater than zero.");
                break;
            }
            clearInputBuffer();
            
            if (accounts[i].balance < amount) {
                printError("Insufficient balance!");
                break;
            }
            
            accounts[i].balance -= amount;
            if (updateAccountInFile(&accounts[i])) {
                printSuccess("Withdrawal successful!");
                printf("New Balance: %.2f\n", accounts[i].balance);
            } else {
                printError("Failed to update account in file.");
            }
            break;
        }
    }

    if (!found) {
        printError("Account not found.");
    }

    free(accounts);
}

void checkBalance(void) {
    int accNum;
    Account *accounts = NULL;
    
    printHeader("CHECK BALANCE");
    
    printf("Enter Account Number: ");
    if (scanf("%d", &accNum) != 1) {
        clearInputBuffer();
        printError("Invalid account number format.");
        return;
    }
    clearInputBuffer();

    int count = loadAllAccounts(&accounts);
    if (count == 0 || accounts == NULL) {
        printError("No accounts found in the system.");
        return;
    }

    int found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].accountNumber == accNum) {
            found = 1;
            printf("\n--- Account Details ---\n");
            printf("Account Number: %d\n", accounts[i].accountNumber);
            printf("Account Holder: %s\n", accounts[i].name);
            printf("Current Balance: %.2f\n", accounts[i].balance);
            printf("-----------------------\n");
            break;
        }
    }

    if (!found) {
        printError("Account not found.");
    }

    free(accounts);
}

void viewAllAccounts(void) {
    Account *accounts = NULL;
    
    printHeader("ALL ACCOUNTS");
    
    int count = loadAllAccounts(&accounts);
    if (count == 0 || accounts == NULL) {
        printf("No accounts to display.\n");
        return;
    }

    printf("%-15s %-30s %-15s\n", "Account No", "Account Holder", "Balance");
    printf("------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-15d %-30s %.2f\n", 
               accounts[i].accountNumber, 
               accounts[i].name, 
               accounts[i].balance);
    }
    printf("------------------------------------------------------------\n");
    printf("Total Accounts: %d\n", count);

    free(accounts);
}
