#ifndef SORT
#define SORT

#include <iostream>
#include <ctime>

using namespace std;

void A_Init(double** A, int& rows, int& cols);
void A_Cout(double** A, int& rows, int& cols);
void quickSort(double** A, double* sum, int left, int right, int rows);
void sortColumns(double** A, int rows, int cols);

#endif // SORT