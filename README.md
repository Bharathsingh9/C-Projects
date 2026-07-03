# Bank Account Management System

## Project Overview
This is a C console application that simulates a **Bank Account Management System**. It allows users to create new accounts, deposit money, withdraw money, check their balances, and view all accounts. The project is designed to demonstrate strong fundamentals in C programming, including File I/O, Structs, Arrays, Pointers, and Dynamic Memory Allocation.

## Features
- **Open New Account**: Create a new bank account with an initial deposit.
- **Deposit/Withdraw Funds**: Perform transactions securely with validation checks.
- **Check Balance**: Search for an account and display its current balance.
- **View All Accounts**: Display a list of all active bank accounts.
- **Data Persistence**: Account records are saved to and loaded from a file using File I/O operations.
- **Input Validation**: Prevents invalid operations like negative deposits or overdrawing funds.

## Concepts Used
- Modular Programming (Multiple `.c` and `.h` files)
- Structures (`struct`)
- Dynamic Memory Allocation (`malloc`, `realloc`, `free`)
- File Handling (Text/Binary files)
- Pointers & String Manipulation
- Error Handling & Input Validation

## Folder Structure
```
C-Projects/
│
├── src/
│   ├── main.c
│   ├── operations.c
│   ├── file_handler.c
│   └── utilities.c
│
├── include/
│   ├── operations.h
│   ├── file_handler.h
│   └── utilities.h
│
├── data/
│   └── accounts.dat (Generated at runtime)
│
├── README.md
├── LICENSE
└── .gitignore
```

## How to Compile
Ensure you have a C compiler installed (e.g., GCC).
To compile the project, run the following command from the root folder:

```bash
gcc src/*.c -Iinclude -o project
```

## How to Run
After compiling, execute the compiled binary:

On **Windows**:
```bash
project.exe
```

On **Linux/Mac**:
```bash
./project
```

## Sample Output
```
========================================
     BANK ACCOUNT MANAGEMENT SYSTEM
========================================
1. Open New Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. View All Accounts
6. Exit
========================================
Enter your choice: 1

Enter Account Holder Name: John Doe
Enter Initial Deposit: 500.00
Account created successfully! Account Number: 1001
```

## Learning Outcomes
By building this project, I gained hands-on experience in:
- Breaking down a complex problem into modular files.
- Managing memory effectively and preventing leaks.
- Reading and writing complex data structures to files.
- Handling unexpected user input gracefully.

## Future Improvements
- Implement password authentication for users.
- Add an administrator mode.
- Log transaction history (e.g., last 5 transactions).
- Encrypt data before saving it to the file.

---
### Resume Bullet Points (ATS-Friendly)
- **Developed a Bank Account Management System in C**, utilizing structures and dynamic memory allocation to handle multiple user accounts efficiently, resulting in a responsive, console-based interface.
- **Implemented file I/O operations** to enable persistent storage of account records, ensuring data integrity across multiple application sessions without external databases.
- **Engineered a robust modular architecture** utilizing custom header files, stringent input validation, and proper error handling, demonstrating strong foundational knowledge of C programming and software design principles.
