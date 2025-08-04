#include "Header.h"

int main()
{
	int n = 0, compare = 0, movements = 0;
	cout << "enter the size of array:\n n = ";
	cin >> n;
	int* a = new int[n];

	int choice = 0;
	while (choice <= 0 || choice > 3)
	{
		cout << "Choose the way to fill the array:\n 1.Ascending order\n 2.Descending order\n 3.With rand\n Your choice: ";
		cin >> choice;
	}
	
	switch(choice)
	{
	case 1:
		Arr_Init_Up(a, n); 
		break;
	case 2:
		Arr_Init_Down(a, n);
		break;
	case 3:
		Arr_Init_Rand(a, n);
		break;
	}

	choice = 0;
	Arr_Cout(a, n);

	while (choice <= 0 || choice > 2)
	{
		cout << "Choose the way to sort the array:\n 1.SortInsertBin\n 2.QuickSort\n Your choice: ";
		cin >> choice;
	}

	switch (choice)
	{
	case 1:
		SortInsertBin(a, n, compare, movements);
		break;
	case 2:
		QuickSort(a, 0, n-1, compare, movements);
		break;
	}

	cout << "Array after sort:\n ";
	Arr_Cout(a, n);
	cout <<"Compare: " << compare <<"\tMovements: " << movements;
	delete[] a;
	return 0;
}
