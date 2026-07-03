/**
 * Bank Account Management System
 * 
 * A console-based C application that demonstrates strong programming 
 * fundamentals including File I/O, Structs, Arrays, Pointers, and 
 * Dynamic Memory Allocation.
 */

#include <stdio.h>
#include <stdlib.h>
#include "operations.h"
#include "utilities.h"

int main() {
    int choice;

    while (1) {
        printHeader("BANK ACCOUNT MANAGEMENT SYSTEM");
        printf("1. Open New Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Check Balance\n");
        printf("5. View All Accounts\n");
        printf("6. Exit\n");
        printf("========================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            clearInputBuffer();
            printError("Invalid input. Please enter a number.");
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1:
                openAccount();
                break;
            case 2:
                depositMoney();
                break;
            case 3:
                withdrawMoney();
                break;
            case 4:
                checkBalance();
                break;
            case 5:
                viewAllAccounts();
                break;
            case 6:
                printf("\nExiting the application. Goodbye!\n");
                exit(0);
            default:
                printError("Invalid choice. Please select from 1-6.");
        }
    }
    return 0;
}
