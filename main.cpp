
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
using namespace std;

char capital() {
	int n = rand() % 26;
	return 'A' + n;
}

char small() {
	int n = rand() % 26;
	return 'a' + n;
}

char number() {
	int n = rand() % 10;
	return '0' + n;
}

char symbol() {
	char ch[] = {
		'%', '|', '=', '[', ']', '<', '>', '{', '}',
		'@', '#', '_', '&', '-', '+', '(', ')',
		'*', ':', ';', '!', '?', '^', ',', '.', '$'
	};

	int n = rand() % 26;
	return ch[n];
}

void print() {
	cout << "1. NUMBER\n";
	cout << "2. SMALL LETTER\n";
	cout << "3. CAPITAL LETTER\n";
	cout << "4. SYMBOL\n";
	cout << "5. CAPITAL LETTER AND NUMBER\n";
	cout << "6. SMALL LETTER AND NUMBER\n";
	cout << "7. CAPITAL LETTER AND SYMBOL\n";
	cout << "8. SMALL LETTER AND SYMBOL\n";
	cout << "9. SYMBOL AND NUMBER\n";
	cout << "10. CAPITAL LETTER AND SMALL LETTER\n";
	cout << "11. CAPITAL, SMALL LETTER, AND NUMBER\n";
	cout << "12. CAPITAL LETTER, SMALL LETTER, AND SYMBOL\n";
	cout << "13. SMALL LETTER, SYMBOL AND NUMBER\n";
	cout << "14. CAPITAL LETTER, SYMBOL AND NUMBER\n";
	cout << "15. CAPITAL, SMALL LETTER, SYMBOL AND NUMBER\n";
}

int main() {
	srand(time(0));

	while (true) {

		cout << "\033[2J\033[1;1H";

		int n;

		cout << "Enter The Password Character: ";
		cin >> n;

		if (n <= 0) {
			cout << "Invalid password length!" << endl;
			continue;
		}

		print();

		int input;

		cout << "Enter Your Choice: ";
		cin >> input;

		if (input < 1 || input > 15) {
			cout << "Invalid choice!" << endl;
		}
		else {

			string password = "";

			for (int i = 0; i < n; i++) {

				switch (input) {

				case 1:
					password += number();
					break;

				case 2:
					password += small();
					break;

				case 3:
					password += capital();
					break;

				case 4:
					password += symbol();
					break;

				case 5:
					password += (rand() % 2 ? number() : capital());
					break;

				case 6:
					password += (rand() % 2 ? number() : small());
					break;

				case 7:
					password += (rand() % 2 ? symbol() : capital());
					break;

				case 8:
					password += (rand() % 2 ? small() : symbol());
					break;

				case 9:
					password += (rand() % 2 ? symbol() : number());
					break;

				case 10:
					password += (rand() % 2 ? small() : capital());
					break;

				case 11:
					switch (rand() % 3) {
					case 0:
						password += number();
						break;
					case 1:
						password += small();
						break;
					case 2:
						password += capital();
						break;
					}
					break;

				case 12:
					switch (rand() % 3) {
					case 0:
						password += symbol();
						break;
					case 1:
						password += small();
						break;
					case 2:
						password += capital();
						break;
					}
					break;

				case 13:
					switch (rand() % 3) {
					case 0:
						password += number();
						break;
					case 1:
						password += small();
						break;
					case 2:
						password += symbol();
						break;
					}
					break;

				case 14:
					switch (rand() % 3) {
					case 0:
						password += number();
						break;
					case 1:
						password += symbol();
						break;
					case 2:
						password += capital();
						break;
					}
					break;

				case 15:
					switch (rand() % 4) {
					case 0:
						password += number();
						break;
					case 1:
						password += small();
						break;
					case 2:
						password += symbol();
						break;
					case 3:
						password += capital();
						break;
					}
					break;
				}
			}

			cout << "\nYour password is: " << password << endl;
		}

		char cnt;

		cout << "\nContinue? (y/n): ";
		cin >> cnt;

		if (cnt == 'n' || cnt == 'N') {
			break;
		}
	}

	return 0;
}
