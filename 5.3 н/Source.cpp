#include "Header.h"

using namespace std;

void A_Init(double** A, int& rows, int& cols)
{
    srand(time(0));

    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            A[i][j] = rand() % 100;
        }
    }
}

void A_Cout(double** A, int& rows, int& cols)
{
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < cols; ++j)
        {
            cout << A[i][j] << "\t";
        }

        cout << "\n\n\n";
    }
}

void quickSort(double** A, double* sum, int left, int right, int rows)
{
    int i = left, j = right;
    double mid = sum[(left + right) / 2];

    do {
        while (sum[i] > mid)
        {
            i++;
        }

        while (sum[j] < mid)
        {
            j--;
        }

        if (i <= j) {
            // Перестановка sum[i] и sum[j]
            double x = sum[i];
            sum[i] = sum[j];
            sum[j] = x;

            // Перестановка соответствующих столбцов в матрице
            for (int k = 0; k < rows; ++k) {
                double x = A[k][i];
                A[k][i] = A[k][j];
                A[k][j] = x;
            }
            i++;
            j--;
        }
    } while (i <= j);

    if (left < j) quickSort(A, sum, left, j, rows);
    if (i < right) quickSort(A, sum, i, right, rows);
}

void sortColumns(double** A, int rows, int cols)
{
    double* sum = new double[cols];

    for (int j = 0; j < cols; ++j) {
        sum[j] = 0;

        for (int i = 0; i < rows; ++i) {
            sum[j] += A[i][j];
        }
    }

    quickSort(A, sum, 0, cols - 1, rows);
    delete[] sum;
}