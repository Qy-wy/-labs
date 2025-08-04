#include "String.h"

MyString::MyString()
{
	length = 0;
	str = new char[1];
	str[0] = '/0';
}

MyString::MyString(const char* s)
{
	length = strlen(s);
	str = new char[length + 1];
	strcpy(str, s);
}

MyString::MyString(const MyString& other)
{
	length = other.length;
	str = new char[other.length + 1];
	strcpy(str, other.str);
}

MyString::MyString(MyString&& other) noexcept
{
	str = other.str;
	length = other.length;
	other.str = nullptr;
	other.length = 0;
}

MyString::~MyString()
{
	delete[] str;
}

MyString& MyString::operator=(const MyString& other)
{
	if (this == &other)
	{
		return *this;
	}

	delete[] str;
	str = new char[other.length + 1];
	strcpy(str, other.str);
	length = other.length;

	return *this;
}

MyString& MyString::operator=(MyString&& other) noexcept
{
	if (this == &other)
	{
		return *this;
	}
	
	delete[] str;
	str = other.str;
	length = other.length;
	other.str = nullptr;
	other.length = 0;

	return *this;
}

MyString MyString::operator+(const MyString& other) const
{
	int newLength = length + other.length;
	char* newStr = new char[newLength + 1];

	strcpy(newStr, str);
	strcat(newStr, other.str);

	MyString result(newStr);
	delete[] newStr;

	return result;
}

void MyString::operator()(const char* oldSub, const char* newSub)
{
	if (!str || !oldSub || !newSub)
	{
		return;
	}

	int oldLen = strlen(oldSub);
	int newLen = strlen(newSub);

	int count = 0;
	for (char* position = str; position = strstr(position, oldSub); position += oldLen) 
	{
		count++;
	}

	if (count == 0)
	{
		return;
	}

	int newSize = length + count * (newLen - oldLen);
	char* newStr = new char[newSize + 1];

	char* current = str;
	char* modStr = newStr;

	while (*current) 
	{
		if (strstr(current, oldSub) == current)
		{
			strcpy(modStr, newSub);
			modStr += newLen;
			current += oldLen;
		}
		else 
		{
			*modStr++ = *current++;
		}
	}

	*modStr = '\0';

	delete[] str;
	str = newStr;
	length = newSize;
}


std::ostream& operator<<(std::ostream& out, const MyString& s)
{
	if (s.str) 
	{
		out << s.str;
	}

	return out;
}

std::istream& operator>>(std::istream& in, MyString& s)
{
	string tempStr;
	getline(in, tempStr);

	delete[] s.str;
	s.length = tempStr.length();
	s.str = new char[s.length + 1];
	strcpy(s.str, tempStr.c_str());

	return in;
}
