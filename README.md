
# 🔐 Password Generator | C++

A console-based **Password Generator** developed using C++. This application generates randomized passwords based on user-defined length and character combinations. Users can customize password generation by selecting uppercase letters, lowercase letters, numeric digits, and special symbols from 15 predefined character combination options.

---

## 📌 Project Overview

The Password Generator is a C++ application designed to generate customizable random passwords through an interactive menu-driven interface.

The application allows users to specify the desired password length and select the character categories to be included in the generated password.

It demonstrates practical implementation of C++ programming concepts, including functions, loops, arrays, conditional statements, random number generation, and string manipulation.

---

## ✨ Key Features

- **Custom Password Length:** Generate passwords according to the user's specified length.
- **Random Password Generation:** Creates randomized password combinations.
- **15 Character Combinations:** Provides multiple predefined character selection options.
- **Uppercase Letters:** Supports characters from A to Z.
- **Lowercase Letters:** Supports characters from a to z.
- **Numeric Characters:** Includes digits from 0 to 9.
- **Special Symbols:** Supports special characters for password generation.
- **Multiple Password Generation:** Generate additional passwords without restarting the application.
- **Interactive Interface:** Provides a simple menu-driven console interface.

---

## 🛠️ Technology Stack

| Technology | Purpose |
|---|---|
| C++ | Core application development |
| iostream | Standard input and output operations |
| cstdlib | Random number generation utilities |
| ctime | Time-based random number initialization |
| string | Password storage and manipulation |
| Functions | Modular programming |
| Loops | Repetitive execution |
| Switch Statements | Menu selection and option handling |
| Arrays | Character collection management |
| Conditional Statements | Decision-making and validation |

---

## 📂 Project Structure

```text
Password-Generator/
│
├── LICENSE
├── README.md
└── main.cpp
```

### File Description

| File Name | Description |
|---|---|
| main.cpp | Main C++ source file containing password generation logic and application functionality. |
| README.md | Project documentation, setup instructions, and usage guidelines. |
| LICENSE | Contains the MIT License terms and conditions. |

---

## ⚙️ Installation and Setup

Follow these steps to download, compile, and execute the application.

### Step 1: Clone the Repository

```bash
git clone https://github.com/aasifkhancse/Password-Generator.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Password-Generator
```

### Step 3: Compile the Source Code

Make sure the G++ compiler is installed on your system.

```bash
g++ main.cpp -o password-generator
```

### Step 4: Execute the Application

**Windows**

```bash
password-generator.exe
```

**Linux / macOS**

```bash
./password-generator
```

---

## 📋 Available Character Options

The application provides 15 predefined character combinations for password generation.

| Option | Character Combination |
|---|---|
| 1 | Numbers |
| 2 | Lowercase Letters |
| 3 | Uppercase Letters |
| 4 | Special Symbols |
| 5 | Uppercase Letters + Numbers |
| 6 | Lowercase Letters + Numbers |
| 7 | Uppercase Letters + Symbols |
| 8 | Lowercase Letters + Symbols |
| 9 | Symbols + Numbers |
| 10 | Uppercase + Lowercase Letters |
| 11 | Uppercase + Lowercase Letters + Numbers |
| 12 | Uppercase + Lowercase Letters + Symbols |
| 13 | Lowercase Letters + Symbols + Numbers |
| 14 | Uppercase Letters + Symbols + Numbers |
| 15 | Uppercase + Lowercase Letters + Symbols + Numbers |

---

## 🔄 Application Workflow

1. Launch the Password Generator application.
2. Enter the desired password length.
3. Select one of the 15 available character combinations.
4. The application identifies the selected character categories.
5. A random password is generated using the selected character collection.
6. The generated password is displayed on the console.
7. Choose whether to generate another password or exit the application.

---

## 💻 Sample Output

The following example illustrates password generation using all available character categories.

```text
========================================
          PASSWORD GENERATOR
========================================

Enter The Password Character: 12

1. NUMBER
2. SMALL LETTER
3. CAPITAL LETTER
4. SYMBOL
...
15. CAPITAL, SMALL LETTER, SYMBOL AND NUMBER

Enter Your Choice: 15

Your Password Is: A7#mP2$xK9!q

Continue? (y/n):
```

**Note:** The example password is illustrative. Actual passwords are generated randomly based on the selected length and character combination.

---

## 📚 C++ Programming Concepts Implemented

This project demonstrates the practical implementation of the following C++ programming concepts.

| S.No. | Programming Concept | Application |
|---|---|---|
| 1 | Variables and Data Types | Stores password length and user selections. |
| 2 | Functions | Organizes password generation functionality. |
| 3 | While Loop | Supports repeated password generation. |
| 4 | For Loop | Iterates through password characters. |
| 5 | Switch Statements | Handles 15 character combination options. |
| 6 | Arrays | Manages available character collections. |
| 7 | Random Number Generation | Generates randomized password characters. |
| 8 | Conditional Statements | Handles selection and decision-making logic. |
| 9 | String Manipulation | Constructs and stores generated passwords. |
| 10 | User Input and Output | Interacts with users through the console. |

---

## 🎯 Project Objectives

The primary objective of this project is to develop a customizable password generation application while strengthening fundamental C++ programming skills.

This project provides practical experience in:

- Implementing random password generation.
- Working with character sets and strings.
- Developing menu-driven applications.
- Using functions for modular programming.
- Applying loops and conditional statements.
- Handling user input and selections.
- Managing different character combinations.

---

## 🚀 Future Enhancements

The following improvements can be considered for future development:

- Implement a cryptographically secure random number generator.
- Ensure every selected character category appears at least once.
- Introduce password strength evaluation.
- Add clipboard integration for copying generated passwords.
- Implement password history functionality.
- Add customizable character exclusion options.
- Develop a graphical user interface (GUI).
- Introduce advanced password generation settings.

---

## 👨‍💻 Author

**Aasif Khan**

| Profile | Details |
|---|---|
| Name | Aasif Khan |
| GitHub | [@aasifkhancse](https://github.com/aasifkhancse) |
| Repository | [Password-Generator](https://github.com/aasifkhancse/Password-Generator) |
| Programming Language | C++ |

---

## 📄 License

This project is licensed under the [MIT License](LICENSE).

You are free to use, modify, and distribute this project according to the license terms.

---

## ⭐ Support

If you find this project useful, consider giving the repository a ⭐ Star on GitHub.

Your feedback and support are appreciated!

---

**Developed using C++.**

*Thank you for visiting this repository!*
