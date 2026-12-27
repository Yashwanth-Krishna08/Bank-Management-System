# 🏦 Bank Management System (C++)

A console-based Bank Management System developed using **C++**, focusing on Object-Oriented Programming, STL, file handling, data management, security, and practical software development concepts.

This project is an ongoing learning and development project. Current development includes secure password hashing, account lockout mechanisms, and persistent authentication data, with plans to introduce a Qt/QML graphical interface and MySQL database integration.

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

### Security and Authentication
- Password masking during terminal input.
- Displays `*` instead of actual password characters.
- Supports Backspace while entering passwords.
- Password hashing and verification using **Argon2id**.
- Cryptographically secure salt generation using Windows **BCryptGenRandom**.
- Separate user and administrator access.
- Tracks consecutive failed login attempts.
- Automatically locks accounts for **24 hours after 3 consecutive incorrect password attempts**.
- Uses the C++ `<chrono>` library for time-based account lockout management.
- Persists login attempt and lockout information using file handling.
- Maintains lockout information across application restarts.

### Data Persistence
- Store account information using file handling.
- Load account records when the application starts.
- Update account data in storage.
- Maintain transaction records using separate files.
- Persist failed login attempts and account lockout timestamps.

## 🛠️ Technologies Used

- **Language:** C++
- **Standard:** C++17 or later
- **Concepts:** OOP, Encapsulation, STL, File Handling
- **STL:** `unordered_map`, `stack`
- **Time Management:** `<chrono>`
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

## 🔐 Password Authentication and Account Security

The application uses **Argon2id** to hash passwords during account creation and verify passwords during login.

- Passwords are not stored as plain text.
- A unique random salt is generated using Windows `BCryptGenRandom`.
- The salt and hashing parameters are stored as part of the encoded Argon2 hash.
- During login, Argon2 verifies the entered password against the stored encoded hash.

### Account Lockout Mechanism

To provide additional protection against repeated incorrect login attempts, the application implements a time-based account lockout mechanism.

- Tracks consecutive failed login attempts.
- Locks an account after **3 consecutive incorrect password attempts**.
- Account remains locked for **24 hours**.
- Uses the C++ `<chrono>` library to manage lockout duration.
- Stores login attempt information and lockout timestamps using file handling.
- Preserves lockout information even after the application is closed and restarted.

Password masking improves privacy while typing, while Argon2id protects stored password representations and the lockout mechanism helps prevent repeated password-guessing attempts.

> This is an educational project and is not intended for real banking or production use.

## 📚 Concepts Practiced

- Object-Oriented Programming.
- Classes and Objects.
- Encapsulation.
- Constructors and Destructors.
- STL Containers.
- Hash-based account lookup using `unordered_map`.
- Stack-based transaction history.
- File handling and data persistence.
- Input validation.
- Modular programming and multi-file project organization.
- Password masking using character-by-character input.
- Password hashing and verification.
- Secure random salt generation.
- Failed login attempt tracking.
- Time-based account lockout using `<chrono>`.
- Persistent authentication state using file handling.
- CMake-based project building.
- Git version control.

## 🔮 Future Improvements

- Administrator authentication improvements.
- Transaction timestamps.
- Improved input validation and error handling.
- Unit testing using GoogleTest.
- Multithreading for concurrent operations.
- Qt/QML graphical user interface.
- MySQL database integration.
- Improved database transaction management.

## 👨‍💻 Developer

**Yashwanth Krishna**

B.Tech Computer Science and Engineering Student

GitHub: [Yashwanth-Krishna08](https://github.com/Yashwanth-Krishna08)

---

*This project is actively being developed as part of my journey in C++ programming, software engineering, and open-source development.*
