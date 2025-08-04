#include "Func_to_5.2.h"

vector<unsigned int> memory1(int n)
{
	return vector<unsigned int>(n * n);
}

vector<vector<unsigned int>> memory2(int n)
{
	return vector<vector<unsigned int>>(n, vector<unsigned int>(n));
}

void fill_A1(vector<unsigned int>& A, int n)
{
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			A[i * n + j] = (i * n + j);
		}
	}
}

void fill_A2(vector<vector<unsigned int>>& A, int n)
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

void fill_B2(vector<vector<unsigned int>>& B, int n)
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

void fill_B1(vector<unsigned int>& B, int n)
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

void cout1(vector<unsigned int>& A, int n)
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

void cout2(vector<vector<unsigned int>>& A, int n)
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

void sum2(vector<vector<unsigned int>>& A, vector<vector<unsigned int>>& B, int n, int m)
{
	vector<vector<unsigned int>>D = memory2(n);
	vector<vector<unsigned int>>temp = memory2(n);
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
				B[i][j] += D[i][j];
			}
		}

		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				temp[i][j] = 0;

				for (int k = 0; k < n; ++k)
				{
					temp[i][j] += D[i][k] * A[k][j];
				}
			}
		}

		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				D[i][j] = temp[i][j];
			}
		}

		m--;
	}

}

void sum1(vector<unsigned int>& A, vector<unsigned int>& B, int n, int m)
{
	vector<unsigned int> D = memory1(n);
	vector<unsigned int> temp = memory1(n);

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
				temp[i * n + j] = 0;

				for (int k = 0; k < n; ++k)
				{
					temp[i * n + j] += D[i * n + k] * A[k * n + j];
				}
			}
		}

		for (int i = 0; i < n; ++i)
		{
			for (int j = 0; j < n; ++j)
			{
				D[i * n + j] = temp[i * n + j];
			}
		}

		m--;
	}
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