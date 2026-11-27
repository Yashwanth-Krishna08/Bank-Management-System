cmake_minimum_required(VERSION 3.16)
project(BankManagementSystem LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(BankManagementSystem
    src/main.cpp
    src/Bank.cpp
    src/Account.cpp
    src/Transaction.cpp
)
target_include_directories(BankManagementSystem
    PRIVATE include
)
find_path(ARGON2_INCLUDE_DIR argon2.h REQUIRED)
find_library(ARGON2_LIBRARY argon2 REQUIRED)
target_include_directories(BankManagementSystem
    PRIVATE ${ARGON2_INCLUDE_DIR})
target_link_libraries(BankManagementSystem
    PRIVATE ${ARGON2_LIBRARY}
    bcrypt
)
target_link_libraries(BankManagementSystem PRIVATE argon2 bcrypt)
