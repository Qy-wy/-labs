#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <ctime>

using namespace std;

template <typename T>
void Arr_Init_Up(T a[], int size);

template <typename T>
void Arr_Init_Down(T a[], int size);

template <typename T>
void Arr_Init_Rand(T a[], int size);

void Arr_Init_Rand(double a[], int size);

void Arr_Init_Rand(float a[], int size);

template <typename T>
void Arr_Cout(T a[], int size);

template <typename T>
void SortInsertBin(T a[], int size, int& compare, int& movements);

template <typename T>
void QuickSort(T a[], int left, int right);

#endif // HEADER_H
