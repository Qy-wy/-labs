#include <iostream>
#include <algorithm>
#include <ctime>

using namespace std;

int main()
{
	int rows = 0, cols = 0, min_el = 0, k = 0, l = 0;
	
	while (rows <= 0)
	{
		cout << "Enter the quantity of rows and than of columns:\n rows = cols = ";
		cin >> rows;
		cols = rows;
	}

	int** A = new int* [rows];
	int** B = new int* [rows];

	for (int i = 0; i < rows; ++i)
	{
		A[i] = new int[cols];
		B[i] = new int[cols];
	}

	srand(time(0));
	// матрица А
	for (int i = 0; i < rows; ++i)
	{
		for (int j = 0; j < cols; ++j)
		{
			A[i][j] = rand() % 100;
		}
	}
	
	for (int i = 0; i < rows; ++i)
	{
		for (int j = 0; j < cols; ++j)
		{
			cout << A[i][j] << "\t";
		}
		cout << endl;
	}

	// матрица В
	for (int i = 0; i < rows; ++i)
	{
		for (int j = 0; j < cols; ++j) 
		{
			min_el = A[i][j]; 
			if (j >= i)
			{
				for (int l = i; l <= j; ++l)
				{
					for (int k = j; k >= l; --k)
					{
						min_el = min(A[l][k], min_el);
					}
				}

				B[i][j] = min_el;
			}
			else
			{
				for (int l = i; l >= j; --l)
				{
					for (int k = j; k <= l; ++k)
					{
						min_el = min(A[l][k], min_el);
					}
				}

				B[i][j] = min_el;
			}
		}
	}
	
	cout << "============\n";

	for (int i = 0; i < rows; ++i)
	{
		for (int j = 0; j < cols; ++j)
		{
			cout << B[i][j] << "\t";
		}
		cout << endl;
	}

	for (int i = 0; i < rows; ++i)
	{
		delete[] A[i];
		delete[] B[i];
	}

	delete[] A;
	delete[] B;
	return 0;
}
