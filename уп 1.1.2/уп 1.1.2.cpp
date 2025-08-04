#include <iostream>

using namespace std;

/*void Arr_Init(int** A, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			A[i][j] = 0;
		}
	}
}*/

void arr_numbers(int* a, int n)
{
	cout << "Enter numbers(quantity = n*n):\n";

	for (int i = 0; i < n*n; i++)
	{
		cin >> a[i];
	}
}

void Arr_Input(int** A, int n, int* a)
{
	int m = 0;
	int p = n - 1;
	int x = 0;

	while (x < n * n)
	{
		for (int i = p; i >= m; --i)
		{
			A[m][i] = a[x];
			x++;
		}

		m++;

		for (int i = m; i <= p; ++i)
		{
			A[i][m - 1] = a[x];
			x++;
		}

		for (int i = m; i <= p; ++i)
		{
			A[p][i] = a[x];
			x++;
		}

		for (int i = p - 1; i >= m; --i)
		{
			A[i][p] = a[x];
			x++;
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

	while ((n <= 0) || (n > 46340))
	{
		cout << "Enter the quantity of rows and than of columns:\n rows = cols = ";
		cin >> n;
	}

	int* a = new int [n * n];

	arr_numbers(a, n);

	int** A = new int* [n];
	for (int i = 0; i < n; ++i)
	{
		A[i] = new int[n];
	}

	//Arr_Init(A, n);
	Arr_Input(A, n, a);

	cout << "Array:\n";
	Arr_Cout(A, n);

	delete[] a;

	for (int i = 0; i < n; ++i)
	{
		delete[] A[i];
	}

	delete[] A;
}
