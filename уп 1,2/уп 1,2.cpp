#include <iostream>
#include <string>

using namespace std;

void a_init(int* a, int n)
{
	for (int i = 0; i < n; ++i)
	{
		cin >> a[i];
	}
}

void a_init2(int* a, int n)
{
	for (int i = 0; i < n; ++i)
	{
		a[i] = i;
	}
}

void a_cout(int* a, int n)
{
	for (int i = 0; i < n; ++i)
	{
		cout << a[i] << " ";
	}
}

int& search_max(int* a, int n)
{
	int* max = a;

	for (int i = 1; i < n; ++i)
	{
		if (*max < a[i])
		{
			max = a + i;
		}
	}

    return *max;
}

void main()
{
	int n = 0;
	bool x = false;
	string str;

	while (!x)
	{
		cout << "Enter the size of array:\nn = ";
		cin >> str;

		for (int i = 0; i < str.length(); i++)
		{
			char ch = str.c_str()[i];

			if (!isdigit(ch))
			{
				cout << " \nERROR: try again" << endl << endl;
				break;
			}
			if (i == (str.length() - 1))
			{
				x = true;
				n = stoi(str);
				if ((n <= 0) || (n > 46000))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}

	int* a = new int[n];
	a_init2(a, n);
	//cout << "Enter elements of array: ";

	//a_init(a, n);
	a_cout(a, n);
	
	cout << "\nReference to the maximum element: " << search_max(a, n) << endl;
	search_max(a, n) = 0;
	a_cout(a, n);

	delete[] a;
}
