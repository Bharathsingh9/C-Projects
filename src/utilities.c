#include <stdio.h>
#include <string.h>
#include "utilities.h"

void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void printHeader(const char *title) {
    printf("\n");
    printf("========================================\n");
    int len = strlen(title);
    int padding = (40 - len) / 2;
    for (int i = 0; i < padding; i++) {
        printf(" ");
    }
    printf("%s\n", title);
    printf("========================================\n");
}

void printError(const char *msg) {
    printf("\n[ERROR] %s\n", msg);
}

void printSuccess(const char *msg) {
    printf("\n[SUCCESS] %s\n", msg);
}
