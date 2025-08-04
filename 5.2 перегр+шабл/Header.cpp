#include "Header.h"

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

// Специализация функции для типа double
void Arr_Init_Rand(double a[], int size)
{
    srand(time(0));

    for (int i = 0; i < size; i++)
    {
        a[i] = (double(rand()) / RAND_MAX) * 100.0;
    }
}

// Специализация функции для типа float
void Arr_Init_Rand(float a[], int size)
{
    srand(time(0));

    for (int i = 0; i < size; i++)
    {
        a[i] = (float(rand()) / RAND_MAX) * 100.0;
    }
}

template <typename T>
void Arr_Cout(T a[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        cout << a[i] << "\t";
    }
    cout << endl;
}

template <typename T>
void SortInsertBin(T a[], int size, int& compare, int& movements)
{
    for (int i = 1; i < size; i++) //перебор всех элементов начиная со второго 
    {
        T x = a[i]; // присвоение переменной х текущего элемента 
        int left = 0; //установка текущих границы для поиска  
        int right = i - 1;

        while (left <= right) //поиск места вставки бинарным поиском 
        {
            compare += 2;
            int mid = (left + right) / 2;

            if (x < a[mid])
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }
        // сдвиг элементов после найденного места на 1 позицию вправо 
        for (int j = i - 1; j >= left; j--)
        {
            movements++;
            a[j + 1] = a[j];

        }
        a[left] = x; //вставка текущего элемента в найденную позицию 
        movements++;
    }
}

template <typename T>
void QuickSort(T a[], int left, int right)
{
    int i = left, j = right;
    T mid = a[(left + right) / 2];
    do
    {
        while (a[i] < mid)
        {
            i++;
        }
        while (a[j] > mid)
        {
            j--;
        }

        if (i <= j)
        {
            T temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    } while (i < j);
    if (left < j) QuickSort(a, left, j);
    if (i < right) QuickSort(a, i, right);
}
