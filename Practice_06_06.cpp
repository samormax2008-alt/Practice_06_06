#include <iostream>
using namespace std;

//1

//int main()
//{
//	char str[100];
//
//	cin.getline(str, 100);
//
//	int i = 0;
//
//	while (str[i] != '\0') {
//		if (str[i] == ' ') {
//			str[i] = '\t';
//		}
//	}
//
//	i++;
//
//	cout << str;
//
//	return 0;
//}

//2

//int main() {
//	char str[100];
//	cin.getline(str, 100);
//
//	int letters = 0, digits = 0, others = 0;
//
//	for (int i = 0; str[i] != '\0'; i++) {
//		if ((str[i] >= 'a' && str[i] <= 'z') ||
//			(str[i] >= 'A' && str[i] <= 'Z'))
//			letters++;
//		else if (str[i] >= '0' && str[i] <= '9')
//			digits++;
//		else
//			others++;
//	}
//
//	cout << "Letters: " << letters << "\n";
//	cout << "Digits: " << digits << "\n";
//	cout << "Others: " << others << "\n";
//
//	return 0;
//}

//3

//int main() {
//	char str[100];
//	cin.getline(str, 100);
//
//	int words = 0;
//
//	for (int i = 0; str[i] != '\0'; i++) {
//		if ((i == 0 && str[i] != ' ') ||
//			(str[i] != ' ' && str[i - 1] == ' ')) {
//			words++;
//		}
//	}
//
//	cout << "Words: " << words;
//
//	return 0;
//}

//4

//int main() {
//	char str[100];
//	cin.getline(str, 100);
//
//	int len = 0;
//	while (str[len] != '\0') len++;
//
//	bool ok = true;
//
//	for (int i = 0; i < len / 2; i++) {
//		if (str[i] != str[len - 1 - i]) {
//			ok = false;
//			break;
//		}
//	}
//
//	if (ok)
//		cout << "Palindrome";
//	else
//		cout << "Not palindrome";
//
//	return 0;
//}