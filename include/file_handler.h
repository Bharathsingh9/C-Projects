#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "operations.h"

// Saves a single account to the data file
int saveAccountToFile(const Account *acc);

// Updates an existing account in the data file
int updateAccountInFile(const Account *updatedAcc);

// Loads all accounts from the data file into a dynamically allocated array
// Returns the number of accounts loaded, and sets *accounts to the array
int loadAllAccounts(Account **accounts);

// Generates the next available account number
int getNextAccountNumber(void);

#endif // FILE_HANDLER_H
