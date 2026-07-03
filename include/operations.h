#ifndef OPERATIONS_H
#define OPERATIONS_H

#define MAX_NAME_LEN 100

// Structure to hold account details
typedef struct {
    int accountNumber;
    char name[MAX_NAME_LEN];
    double balance;
} Account;

// Function prototypes for operations
void openAccount(void);
void depositMoney(void);
void withdrawMoney(void);
void checkBalance(void);
void viewAllAccounts(void);

#endif // OPERATIONS_H
