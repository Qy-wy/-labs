#include <iostream>
#include <string>

using namespace std;

//4.1
void Count(const string& text, int* symbolCount) 
{
	for (int i = 0; i < text.length(); ++i)
	{
		symbolCount[(unsigned char)text[i]]++; // Что лучше text[i] or text.at(i) ?
	}
}

void PrintRepeat(int* symbolCount)
{
	cout << "\nRepeat symbols:\n";

	for (int i = 0; i < 256; ++i)
	{
		if (symbolCount[i] > 1)
		{
			cout << (unsigned char)i << "  " << symbolCount[i] << endl;
		}
	}
}

string DeleteRepeat(string text, int* symbolCount)
{
	string newStr;

	for (int i = 0; text[i]; ++i)
	{
		if (symbolCount[(unsigned char)text[i]] == 1)
		{
			newStr.push_back(text[i]);
		}
	}

	return newStr;
}

// 4.2
bool isPalindrome(const string& str) 
{
	int len = str.length();

	for (int j = 0; j < len / 2; ++j)
	{
		if (str[j] != str[len - 1 - j])
		{
			return false;
		}
	}

	return true;
}

void PrintPalindromesUpTo(int limit)
{
	for (int i = 0; i <= limit; ++i)
	{
		string str_10 = to_string(i);
		string str_2;

		int num = i;

		while (num > 0)
		{
			str_2 = to_string(num % 2) + str_2;
			num /= 2;
		}

		if (str_2.empty())
		{
			str_2 = "0";
		}

		if (isPalindrome(str_10) && isPalindrome(str_2))
		{
			cout << "des: " << str_10 << " bin: " << str_2 << endl;
		}
	}
}

//4.3
bool MoreRepLetters(const string& word)
{
	int letterCount[256]{};
	int repeating = 0;
	int unique = 0;

	Count(word, letterCount);

	for (int i = 0; i < 256; ++i)
	{
		if (letterCount[(unsigned char)i] > 1)
		{
			repeating++;
		}
		else if (letterCount[(unsigned char)i] == 1)
		{
			unique++;
		}
	}

	return repeating > unique;
}

string* SplitWords(const string& text, int& wordCount)
{
	string* words = new string[text.length() / 2 + 1];
	string word;
	wordCount = 0;
	const string delimiters = " .,;:!?-()";

	for (int i = 0; i < text.length(); ++i)
	{
		if (delimiters.find(text[i]) != string::npos)
		{
			if (!word.empty())
			{
				words[wordCount++] = word;
				word.clear();
			}
		}
		else 
		{
			word.push_back(text[i]);
		}
	}

	if (!word.empty())
	{
		words[wordCount++] = word;
	}

	return words;
}

string* FilterWords(string* words, int wordCount, int& filteredCount)
{
	string* filtered = new string[wordCount];
	filteredCount = 0;

	for (int i = 0; i < wordCount; ++i)
	{
		if (MoreRepLetters(words[i]))
		{
			filtered[filteredCount++] = words[i];
		}
	}

	return filtered;
}

int main()
{
	int symbolCount[256]{};

	string text;
	cout << "Enter text:\n";
	getline(cin, text);

	Count(text, symbolCount);
	PrintRepeat(symbolCount);
	text = DeleteRepeat(text, symbolCount);

	cout << "Text after:\n" << text;

	cout << "\n\nPalindromes up to 10^6:\n";
	PrintPalindromesUpTo(1e6);

	cout << "Enter text:\n";
	getline(cin, text);

	int wordCount = 0;
	string* words = SplitWords(text, wordCount);

	int filteredCount = 0;
	string* filteredWords = FilterWords(words, wordCount, filteredCount);

	cout << "\nWords with a lot of repeated letters:\n";

	for (int i = 0; i < filteredCount; ++i)
	{
		cout << filteredWords[i] << " ";
	}

	delete[] words;
	delete[] filteredWords;

	return 0;
}