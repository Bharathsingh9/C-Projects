#include <stdio.h>
#include <stdlib.h>
#include "file_handler.h"
#include "utilities.h"

#define DATA_FILE "data/accounts.dat"

int saveAccountToFile(const Account *acc) {
    FILE *file = fopen(DATA_FILE, "ab"); // Append binary mode
    if (file == NULL) {
        printError("Could not open data file for writing.");
        return 0;
    }

    if (fwrite(acc, sizeof(Account), 1, file) != 1) {
        printError("Error writing account data to file.");
        fclose(file);
        return 0;
    }

    fclose(file);
    return 1;
}

int updateAccountInFile(const Account *updatedAcc) {
    FILE *file = fopen(DATA_FILE, "rb+"); // Read/Write binary mode
    if (file == NULL) {
        printError("Could not open data file for updating.");
        return 0;
    }

    Account temp;
    int found = 0;
    while (fread(&temp, sizeof(Account), 1, file) == 1) {
        if (temp.accountNumber == updatedAcc->accountNumber) {
            fseek(file, -sizeof(Account), SEEK_CUR);
            fwrite(updatedAcc, sizeof(Account), 1, file);
            found = 1;
            break;
        }
    }

    fclose(file);
    return found;
}

int loadAllAccounts(Account **accounts) {
    FILE *file = fopen(DATA_FILE, "rb");
    if (file == NULL) {
        *accounts = NULL;
        return 0; // File does not exist yet or no accounts
    }

    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    rewind(file);

    int count = fileSize / sizeof(Account);
    if (count == 0) {
        *accounts = NULL;
        fclose(file);
        return 0;
    }

    *accounts = (Account *)malloc(count * sizeof(Account));
    if (*accounts == NULL) {
        printError("Memory allocation failed.");
        fclose(file);
        return 0;
    }

    fread(*accounts, sizeof(Account), count, file);
    fclose(file);
    return count;
}

int getNextAccountNumber(void) {
    Account *accounts = NULL;
    int count = loadAllAccounts(&accounts);
    
    int nextAccNum = 1001; // Starting account number
    
    if (count > 0 && accounts != NULL) {
        nextAccNum = accounts[count - 1].accountNumber + 1;
        free(accounts);
    }
    
    return nextAccNum;
}
