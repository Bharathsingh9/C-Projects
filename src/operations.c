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
