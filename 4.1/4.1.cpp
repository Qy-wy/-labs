#include <iostream>

using namespace std;

int main()
{
	int j = 0;
	int n = 0;
	int symbol[256] = { 0 };

	cout << "enter length:\n n = ";
	cin >> n;
	cin.ignore();

	char* text= new char[n+1];
	cout << "Enter text:\n";
	cin.getline(text, n);
	
	for (int i = 0; text[i]; ++i)
	{
		symbol[(unsigned char)text[i]]++;
	}

	for (int i = 0; i < 256; ++i)
	{
		if (symbol[i] > 1)
		{ 
			cout << (unsigned char)i << "  " << symbol[i] << endl;
		}
	}

	for (int i = 0; text[i]; ++i) 
	{ 
		if (symbol[(unsigned char)text[i]] == 1) 
		{
			text[j++] = text[i]; 
		} 
	} 

	text[j] = '\0';
	
	cout << endl << "New text:\n " << text;

	delete[] text;

	return 0;
}