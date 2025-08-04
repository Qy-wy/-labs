#include <iostream>
#include <string>

using namespace std;

/*void Arr_Init(int** A, int n)
{
	srand(time(0));

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			A[i][j] = rand();
		}
	}
}*/

void Arr_Input(int** A, int n)
{
	int m = 0;
	int p = n - 1;
	int x = 1;

	while (x <= (n * n))
	{
		for (int i = p; i >= m; --i)
		{
			*(*(A + m) + i) = x++;
		}

		m++;

		for (int i = m; i <= p; ++i)
		{
			*(*(A + i) + (m - 1)) = x++;
		}

		for (int i = m; i <= p; ++i)
		{
			*(*(A + p) + i) = x++;
		}

		for (int i = p - 1; i >= m; --i)
		{
			*(*(A + i) + p) = x++;
		}
		p--;
	}
}

void Arr_Cout(int** A, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cout << A[i][j] << "\t";
		}
		cout << endl;
	}
}

int main()
{
	int n = 0;
	bool x = false;

	//cout << "Enter the quantity of rows and than of columns:\n rows = cols = ";
	string str;

	while (!x)
	{
		cout << "Enter the quantity of rows and than of columns:\n rows = cols = ";
		cin >> str;

		for (int i = 0; i < str.length(); i++)
		{
			char ch = str.c_str()[i];

			if (!isdigit(ch))
			{
				cout << " \nERROR: you entered a letter!" << endl << endl;
				break;
			}
			if (i == (str.length() - 1))
			{
				x = true;
				n = stoi(str);
			}
		}
	}
	

//динамический массив
	int** A = new int* [n];
	for (int i = 0; i < n; ++i)
	{
		A[i] = new int[n];
	}

	//Arr_Init(A, n);
	Arr_Input(A, n);

	cout << "Array:\n";
	Arr_Cout(A, n);

//удаление динамического массива
	for (int i = 0; i < n; ++i)
	{
		delete[] A[i];
	}

	delete[] A;
}
