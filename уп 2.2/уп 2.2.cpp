#include "F_to_2.2.h"

void main()
{
	int n = 0;
	int m = 0;
	int ch = 0;
	bool x = false;

    cout << "Enter the quantity of rows and columns:\n rows = cols = n = ";
	check(x, n);
	x = false;

	cout << "Enter the  max power of A\n m = ";
	check(x, m);
	x = false;

	cout << "Enter the way to get memory:\n 1.Using a one-dimensional array\n2.Array of pointers\n";
	cin >> ch;

	unsigned int* A = 0;
	unsigned int** C = 0;

	unsigned int** B2 = memory2(n);
	unsigned int* B1 = memory1(n);

	switch (ch)
	{
	case 1:
		A = memory1(n);
		fill_A1(A, n);
		cout1(A, n);
		fill_B1(B1, n);
		sum1(A, B1, n, m);
		cout1(B1, n);
		delete1(A);
		break;

	case 2:
		C = memory2(n);
		fill_A2(C, n);
		cout2(C, n);
		fill_B2(B2, n);
		sum2(C, B2, n, m);
		cout2(B2, n);
		delete2(C, n);
		break;

	default:
		cout << "You enter wrong!!!";
		delete2(B2, n);
		delete1(B1);
		break;
	}

	delete2(B2, n);
	delete1(B1);
}

