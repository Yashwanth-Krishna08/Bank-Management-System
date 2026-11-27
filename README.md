
# 🏦 Bank Management System (C++)

A console-based Bank Management System developed using **C++**, focusing on Object-Oriented Programming, STL, file handling, data management, and practical software development concepts.

This project is an ongoing learning and development project. Current development includes password hashing and verification, with plans to introduce a Qt/QML graphical interface and MySQL database integration.

## 🚀 Features

### Account Management
- Create new bank accounts.
- User login and authentication.
- View account details and balance.
- Update account information.
- Search and manage accounts.

### Banking Operations
- Deposit money.
- Withdraw money.
- Transfer money between accounts.
- Validate transaction amounts and account balances.
- Roll back sender deductions if a transfer fails.

### Transaction Management
- Generate unique transaction IDs.
- Record deposits, withdrawals, and transfers.
- Maintain individual account transaction histories.
- Display transaction history in reverse chronological order.

### Security and Input Handling
- Password masking during terminal input.
- Displays `*` instead of actual password characters.
- Supports Backspace while entering passwords.
- Password hashing and verification using **Argon2id**.
- Cryptographically secure salt generation using Windows **BCryptGenRandom**.
- Separate user and administrator access.

### Data Persistence
- Store account information using file handling.
- Load account records when the application starts.
- Update account data in storage.
- Maintain transaction records using separate files.

## 🛠️ Technologies Used

- **Language:** C++
- **Concepts:** OOP, Encapsulation, STL, File Handling
- **STL:** `unordered_map`, `stack`
- **Password Security:** Argon2id
- **Random Number Generation:** Windows BCrypt API
- **Build System:** CMake
- **Tools:** Visual Studio Code, Git, GitHub

## 📁 Project Structure

```text
BankManagementSystem/
│
├── include/
│   ├── Account.h
│   ├── Bank.h
│   └── Transaction.h
│
├── src/
│   ├── Account.cpp
│   ├── Bank.cpp
│   ├── Transaction.cpp
│   └── main.cpp
│
├── data/
│
├── CMakeLists.txt
├── .gitignore
└── README.md
```

## ⚙️ Building and Running

### Prerequisites
- C++ compiler supporting C++17 or later.
- CMake.
- Argon2 library.
- Windows, for the BCrypt API used to generate random salts.
- Git (optional).

### Build using CMake

```bash
cmake -S . -B build
cmake --build build
```

Run the generated executable from the build directory.

## 🔐 Password Authentication

The application uses **Argon2id** to hash passwords during account creation and verify passwords during login.

- Passwords are not stored as plain text.
- A unique random salt is generated using Windows `BCryptGenRandom`.
- The salt and hashing parameters are stored as part of the encoded Argon2 hash.
- During login, Argon2 verifies the entered password against the stored encoded hash.

Password masking is used to hide characters during terminal input. It improves privacy while typing, while Argon2id protects the stored password representation.

> This is an educational project and is not intended for real banking or production use.

## 📚 Concepts Practiced

- Object-Oriented Programming
- Classes and Objects
- Encapsulation
- Constructors and Destructors
- STL Containers
- Hash-based account lookup using `unordered_map`
- Stack-based transaction history
- File handling and data persistence
- Input validation
- Modular programming and multi-file project organization
- Password masking using character-by-character input
- Password hashing and verification
- Secure random salt generation

## 🔮 Future Improvements

- Administrator authentication improvements.
- Failed login attempt limits and account lockout.
- Transaction timestamps.
- Improved input validation and error handling.
- Qt/QML graphical user interface.
- MySQL database integration.

## 👨‍💻 Developer

**Yashwanth Krishna**

B.Tech Computer Science and Engineering Student

GitHub: [Yashwanth-Krishna08](https://github.com/Yashwanth-Krishna08)

---

*This project is actively being developed as part of my journey in C++ programming and software development.*
