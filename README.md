<div align="center">

# 🏦 Advanced Bank System Extension

**An enterprise-level, secure console application built in C++. Features Role-Based Access Control (RBAC), encrypted data storage, currency exchange, and comprehensive system auditing.**

[![Follow on GitHub](https://img.shields.io/github/followers/Ahm3dRamad3n?label=Follow&style=social)](https://github.com/Ahm3dRamad3n)
[![Connect on LinkedIn](https://img.shields.io/badge/Connect-LinkedIn-0077B5?style=social&logo=linkedin)](https://www.linkedin.com/in/ahm3d-ramadan/)
<br>
[![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)]()
[![Security](https://img.shields.io/badge/Security-Encrypted-FF0000?style=for-the-badge&logo=security)]()
[![Pure Logic](https://img.shields.io/badge/Architecture-Pure_Logic-2EA043?style=for-the-badge)]()

</div>

---

## 📌 Overview

The **Bank System Extension** represents a massive leap from standard banking simulations. Developed entirely in **C++** using purely logical, zero-framework architecture, this system acts as a complete backend management tool for a bank. It is designed with robust security at its core, featuring password encryption for flat-file databases, strict permission verifications to restrict unauthorized access, and a full tracking system for all user logins and financial transactions.

---

## ✨ Enterprise-Level Features

* 🔐 **Advanced Security & Encryption:**
  * User passwords are mathematically **encrypted** before being saved to the `.txt` database files, preventing data breaches.
  * Smart login system with attempt tracking (e.g., locks out after multiple failed attempts).
* 🛡️ **Role-Based Access Control (RBAC):**
  * Advanced permission system where every user has specific binary/flag-based permissions.
  * **"Access Denied"** screens automatically trigger if a user tries to access a module (like Manage Users) without the proper administrative rights.
* 👥 **Comprehensive Management Systems:**
  * **Client Management:** Full CRUD (Create, Read, Update, Delete) operations for bank clients.
  * **User Management:** Admins can add/remove employees and meticulously configure their system permissions.
* 💱 **Currency Exchange Module:** * A dedicated subsystem to list global currencies, update daily exchange rates, and perform real-time currency calculations.
* 📜 **System Auditing & Logs (Login Register):**
  * Automatically records every login attempt, storing the Full Name, Username, Date, Time, and Permission level for strict security auditing.
* 💰 **Core Banking Transactions:**
  * Handles Deposits, Withdrawals, Inter-account Transfers, and complete Total Balances reporting.

---

## 🛠️ Technical Details

* **Language:** C++
* **Environment:** Console Application / CLI
* **Data Storage:** Custom flat-file database (`.txt`) utilizing complex string parsing, delimiter handling, and cryptographic logic.
* **Architecture:** Modular, multi-screen architecture. Built utilizing advanced procedural programming and object-oriented principles for high scalability and zero memory leaks.

---

## 🚀 How to Run

1. Clone this repository: `git clone https://github.com/Ahm3dRamad3n/Bank-System-Extension.git`
2. Compile the source code using a C++ compiler: `g++ main.cpp -o BankSystem`
3. Execute the program: `./BankSystem` (Linux/Mac) or `BankSystem.exe` (Windows).
4. *Use the default Admin credentials provided in the documentation to access all modules.*

---

## 📄 License

This project is open-source and available under the **MIT License**.
