#include "F_to_2.2.h"

unsigned int* memory1(int n)
{
	unsigned int* A = new unsigned int[n * n];
	return A;
}

unsigned int** memory2(int n)
{
	unsigned int** A = new unsigned int* [n];

	for (int i = 0; i < n; ++i)
	{
		A[i] = new unsigned int[n];
	}

	return A;
}

void delete1(unsigned int* A)
{
	delete[] A;
}

void delete2(unsigned int** A, int n)
{
	for (int i = 0; i < n; ++i)
	{
		delete[] A[i];
	}

	delete[] A;
}

//заполнение
void fill_A1(unsigned int* A, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			A[i * n + j] = (i * n + j);
		}
	}
}

void fill_A2(unsigned int** A, int n)
{
	int x = 0;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			A[i][j] = x++;
		}
	}
}

void fill_B2(unsigned int** B, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (i == j)
			{
				B[i][j] = 1;
			}
			else
			{
				B[i][j] = 0;
			}
		}
	}
}

void fill_B1(unsigned int* B, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			if (i == j)
			{
				B[i * n + j] = 1;
			}
			else
			{
				B[i * n + j] = 0;
			}
		}
	}
}


//вывод
void cout1(unsigned int* A, int n)
{
	cout << endl;

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++)
		{
			cout << "\t" << A[i * n + j];
		}

		cout << endl;
	}
}

void cout2(unsigned int** A, int n)
{
	cout << endl;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cout << "\t " << A[i][j];
		}

		cout << endl;
	}
}

//задание
void sum2(unsigned int** A, unsigned int** B, int n, int m)
{
	unsigned int** D = memory2(n);
	int x = 0;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			D[i][j] = A[i][j];
		}
	}

	while (m)
	{
		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				cout << "Before updating B: " << B[i][j] << endl;

				B[i][j] += D[i][j];
			}
		}

		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				x = 0;

				for (int k = 0; k < n; ++k)
				{
					x += A[i][k] * D[k][j];
 				}

				D[i][j] = x;
				cout << "D[" << i << "][" << j << "] updated to: " << D[i][j] << endl;

			}
		}

		m--;
	}

	delete2(D, n);
}

void sum1(unsigned int* A, unsigned int* B, int n, int m)
{
	unsigned int* D = memory1(n);
	int x = 0;

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			D[i * n + j] = A[i * n + j];
		}
	}

	while (m)
	{
		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				B[i * n + j] += D[i * n + j];
			}
		}

		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				x = 0;

				for (int k = 0; k < n; ++k)
				{
					x += D[i * n + k] * A[k * n + j];
				}

				D[i * n + j] = x;
			}
		}

		m--;
	}

	delete1(D);
}

void check(bool x, int& n)
{
	string str;

	while (!x)
	{
		cin >> str;

		for (int i = 0; i < str.length(); i++)
		{
			char ch = str.c_str()[i];

			if (!isdigit(ch))
			{
				cout << " \nERROR: try again!" << endl << endl;
				break;
			}
			if (i == (str.length() - 1))
			{
				x = true;
				n = stoi(str);

				if ((n < 0) || (n > 46000))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}
}