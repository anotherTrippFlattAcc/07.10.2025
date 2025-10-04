#include <iostream>
#include <vector>
#include <windows.h>

using namespace std;

void removeAt(string& str, int index) {
	if (index >= 0 && index < str.length()) {
		str.erase(index, 1);
	}
	else {
		cout << "Индекс вне диапазона!" << endl;
	}
}

void removeChar(string& str, char ch) {
	for (int i = 0; i < str.length(); i++)
	{
		if (str.at(i) == ch) {
			str.erase(i, 1);
		}
	}
}

void insertChar(string& str, int index, char ch) {
	if (index >= 0 && index <= str.length()) {
		str.insert(index, 1, ch);
	}
	else {
		cout << "Индекс вне диапазона!" << endl;
	}
}

void replaceDots(string& str) {
	for (int i = 0; i < str.length(); i++) {
		if (str.at(i) == '.') {
			str.at(i) = '!';
		}
	}
}

int countChar(const string& str, char ch) {
	int count = 0;
	for (int i = 0; i < str.length(); i++) {
		if (str.at(i) == ch) count++;
	}
	return count;
}

vector<int> analyzeString(const string& str) {
	int letters = 0, digits = 0, others = 0;
	for (char ch : str) {
		if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
			letters++;
		else if (ch >= '0' && ch <= '9')
			digits++;
		else
			others++;
	}

	vector<int> result = { letters, digits, others };

	return result;
}

int main()
{
	SetConsoleOutputCP(CP_UTF8);

	// 1

	string str1 = "Hello, World!";
	cout << str1 << endl;
	removeAt(str1, 0);
	cout << str1 << endl;
	cout << endl;

	// 2

	string str2 = "Hello, World!";
	cout << str2 << endl;
	removeChar(str2, 'o');
	cout << str2 << endl;
	cout << endl;

	// 3

	string str3 = "Hello, World!";
	cout << str3 << endl;
	insertChar(str3, 0, '!');
	cout << str3 << endl;
	cout << endl;

	// 4

	string str4 = "Hello, World.";
	cout << str4 << endl;
	replaceDots(str4);
	cout << str4 << endl;
	cout << endl;

	// 5

	string str5 = "Hello, World.";
	char ch = 'o';
	cout << str5 << endl;
	int count = countChar(str5, ch);
	cout << "Символов '" << ch << "' в строке: " << count << endl;
	cout << endl;

	// 6

	string str6 = "Hello, World! 12345";
	cout << str6 << endl;
	vector<int> result2 = analyzeString(str6);
	cout << "В строке:\n\t" << result2.at(0) << " букв,\n\t" << result2.at(1) << " цифр,\n\t" << result2.at(2) << " других символов\n";
	cout << endl;
}