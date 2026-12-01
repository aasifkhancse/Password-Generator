🔐 Password Generator (C++)

A simple and interactive Password Generator built using C++. This project allows users to generate random passwords by selecting different combinations of uppercase letters, lowercase letters, numbers, and special symbols.

🚀 Features

- Generate random passwords of custom length.
- 15 different character combination options.
- Uppercase letters (A–Z).
- Lowercase letters (a–z).
- Numbers (0–9).
- Special symbols.
- Generate multiple passwords without restarting the program.
- Simple menu-driven console interface.

🛠️ Technologies Used

- Language: C++
- Libraries:
  - "iostream"
  - "cstdlib"
  - "ctime"
  - "string"

📂 Project Structure
```
Password-Generator/
│
├── main.cpp
└── README.md
```
⚙️ How to Run

1. Clone the Repository
```
git clone https://github.com/aasifkhancse/Password-Generator.git
```
2. Navigate to the Project Directory
```
cd Password-Generator
```
3. Compile the Code
```
g++ main.cpp -o password-generator
```
4. Run the Program

Windows: 
```
password-generator.exe
```
Linux / macOS:
```
./password-generator
```
📋 Available Options
```
Option| Password Characters
1| Numbers
2| Small Letters
3| Capital Letters
4| Symbols
5| Capital Letters + Numbers
6| Small Letters + Numbers
7| Capital Letters + Symbols
8| Small Letters + Symbols
9| Symbols + Numbers
10| Capital + Small Letters
11| Capital + Small Letters + Numbers
12| Capital + Small Letters + Symbols
13| Small Letters + Symbols + Numbers
14| Capital Letters + Symbols + Numbers
15| Capital + Small Letters + Symbols + Numbers
```
💻 Example Output
```
Enter The Password Character: 12

1. NUMBER
2. SMALL LETTER
3. CAPITAL LETTER
4. SYMBOL
...
15. CAPITAL, SMALL LETTER, SYMBOL AND NUMBER

Enter Your Choice: 15

Your password is: A7#mP2$xK9!q

Continue? (y/n):

Example password is illustrative; actual output will be randomly generated.
```
📚 Concepts Practiced

This project helped me practice:

- C++ functions
- Loops ("while" and "for")
- Switch statements
- Arrays
- Random number generation
- Conditional statements
- String manipulation
- User input and output

🔮 Future Improvements

- Use a cryptographically secure random number generator.
- Ensure every selected character category appears at least once.
- Add password strength evaluation.
- Add an option to copy passwords to the clipboard.

👨‍💻 Author

Aasif Khan

GitHub:

```
https://github.com/aasifkhancse
```

⭐ If you find this project useful, consider giving it a star!
