#include <iostream>
#include <string.h>
#include <stdlib.h>

using namespace std;

int main()
{
	int k = 0;
	char str_10[20];
	char str_2[22];
	bool palindrome_10 = true;
	bool palindrome_2 = true;
	int len_10 = 0, len_2 = 0;

	for (int i = 0; i <= 1e6; ++i)
	{
		_itoa_s(i, str_10, 20, 10);
		// проверка 10
		len_10 = strlen(str_10);
		palindrome_10 = true;

		for (int j = 0; j < len_10 / 2; ++j)
		{
			if (str_10[j] != str_10[len_10 - 1 - j])
			{
				palindrome_10 = false;
				break;
			}
		}

		if (palindrome_10)
		{
			_itoa_s(i, str_2, 22, 2);
			//проверка 2
			len_2 = strlen(str_2);
			palindrome_2 = true;

			for (int j = 0; j < len_2 / 2; ++j)
			{
				if (str_2[j] != str_2[len_2 - 1 - j])
				{
					palindrome_2 = false;
					break;
				}
			}
			
			if (palindrome_2)
			{
				cout << "des: " << str_10 << " bin: " << str_2 << endl;
			}
		}
	}
}
