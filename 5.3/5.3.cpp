#include "Header.h"

int main()
{
	int rows = 0, cols = 0;

	while (rows <= 0 || cols <= 0)
	{
		cout << "Enter the quantity of rows and than of columns:\n rows = ";
		cin >> rows;
		cout << "Enter the quantity of columns and than of columns:\n cols = ";
		cin >> cols;
	}

	//create A
	double** A = new double* [rows];
	for (int i = 0; i < rows; ++i)
	{
		A[i] = new double[cols];
	}

	A_Init(A, rows, cols);
	A_Cout(A, rows, cols);
	sortColumns(A, rows, cols);
	cout << "___________________________________" << endl;
	A_Cout(A, rows, cols);

	//Delete A
	for (int i = 0; i < rows; i++) 
	{
		delete[] A[i];
	} 
	delete[] A; 
	
	return 0;
}
