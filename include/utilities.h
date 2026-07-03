#ifndef UTILITIES_H
#define UTILITIES_H

// Clears the input buffer to prevent infinite loops on invalid input
void clearInputBuffer(void);

// Prints a styled header
void printHeader(const char *title);

// Prints an error message in a specific format
void printError(const char *msg);

// Prints a success message in a specific format
void printSuccess(const char *msg);

#endif // UTILITIES_H
