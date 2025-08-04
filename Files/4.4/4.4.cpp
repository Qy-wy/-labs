#include "String.h"

int main() {
	MyString str1;
	MyString str2;
	string osubstr;
	string nsubstr;

	cout << "Enter your first string:\n";
	cin >> str1;
	
	cout << "Enter your second string:\n";
	cin >> str2;

	cout << "New string:\n" << str1 + str2;

	cout << "\nEnter your first string:\n";
	cin >> str1;

	cout << "Enter old sub string:\n";
	cin >> osubstr;

	cout << "Enter new sub string:\n";
	cin >> nsubstr;

	str1(osubstr.c_str(), nsubstr.c_str());

	cout << "\nNew string:\n" << str1;
	return 0;
}