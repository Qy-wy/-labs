#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <ctime>

using namespace std;

template <typename T>
void Arr_Init_Up(T a[], int size)
{
	for (int i = 0; i < size; i++)
	{
		a[i] = i;
	}
}

template <typename T>
void Arr_Init_Down(T a[], int size)
{
	for (int i = 0; i < size; i++) 
	{
		a[i] = size - i;
	}
}

template <typename T>
void Arr_Init_Rand(T a[], int size)
{
	srand(time(0));

	for (int i = 0; i < size; i++) 
	{
		a[i] = rand() % 100;
	}
}
/* Перегрузка
void Arr_Init_Rand(double a[], int size)
{
	srand(time(0));

	for (int i = 0; i < size; i++)
	{
		a[i] = (double(rand()) / RAND_MAX) * 100.0;
	}
}
//float
void Arr_Init_Rand(float a[], int size)
{
	srand(time(0));

	for (int i = 0; i < size; i++)
	{
		a[i] = (float(rand()) / RAND_MAX) * 100.0f;
	}
}*/

template <typename T>
void Arr_Cout(T a[], int size)
{
	for(int i=0;i<size;++i)
	{
		cout << a[i] << "\t";
	}
	cout << endl;
}

template <typename T>
void SortInsertBin(T a[], int size, int &compare, int &movements)
{
	for (int i = 1; i < size; i++) //перебор всех элементов начиная со второго 
	{
		T x = a[i];
		int left = 0;
		int right = i - 1;

		while (left <= right)
		{
			int mid = (left + right) / 2;

			if (x < a[mid]) 
			{
				right = mid - 1;
			}
			else 
			{
				left = mid + 1;
			}
			compare++;
		}
		// сдвиг элементов после найденного места на 1 позицию вправо 
		for (int j = i - 1; j >= left; j--) 
		{
			movements++;
			a[j + 1] = a[j];
		}

		a[left] = x;
		Arr_Cout(a, size);
	} 

}

template <typename T>
void QuickSort(T a[], int left, int right, int& movements, int& compare)
{
	 
	int i = left, j = right;
	 
	T mid = a[(left + right) / 2];
	do  
	{
		//проход слева до первого попавшегося элемента больше среднего  
		while (a[i] < mid)
		{
			i++;
			compare++;
		}
		//проход справа до первого попавшегося элемента меньше среднего 
		while (a[j] > mid) 
		{
			j--;
			compare++;
		}

		if (i <= j) 
		{
			T temp = a[i];
			a[i] = a[j];
			a[j] = temp;
			movements++;
			i++;
			j--;// переход к следующим для каждого прохода значениям 
		}
	} while (i < j); 
	
	if (left < j) QuickSort(a, left, j, movements, compare);
	if (i < right) QuickSort(a, i, right, movements, compare);
}
#endif // HEADER_H