# Bank System Project 🏦

A C++ Console Application designed to manage banking operations, clients, transactions, and currency exchange.

---

## 📌 About The Project
This project is a Bank Management System built in **C++**. It allows users/admins to manage bank clients, perform financial transactions, and handle currency exchanges. Data is saved locally using text files to ensure persistence.

---

## ✨ Key Features
- 👥 **Client Management:** Add, update, delete, search, and display client records.
- 💰 **Transaction Operations:** Perform deposits, withdrawals, and view account balances.
- 💱 **Currency Exchange:** Manage and convert between different currencies.
- 💾 **Data Persistence:** Automatic data loading and saving using `.txt` database files.

---

## 🛠️ Built With
- **Language:** C++
- **IDE:** Microsoft Visual Studio
- **Data Storage:** Flat Text Files (`.txt`)

---

## 📂 Project Structure
```text
Bank_System_Project/
├── Bank_System_Project.cpp     # Main entry point and core application logic
├── Global.h                    # Global structures and helper functions
├── InterfaceCommunication.h    # UI screens and menu interactions
├── Client.txt                  # Database file for client records
├── Currencies.txt              # Database file for currency exchange rates
└── Bank_System_Project.sln     # Visual Studio solution file
