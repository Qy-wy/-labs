#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>

using namespace std;

//память

unsigned int* memory1(int n);
unsigned int** memory2(int n);

void delete1(unsigned int* A);
void delete2(unsigned int** A, int n);

void fill_A1(unsigned int* A, int n);
void fill_A2(unsigned int** A, int n);
void fill_B2(unsigned int** B, int n);
void fill_B1(unsigned int* B, int n);

void cout1(unsigned int* A, int n);
void cout2(unsigned int** A, int n);

void sum2(unsigned int** A, unsigned int** B, int n, int m);
void sum1(unsigned int* A, unsigned int* B, int n, int m);

void check(bool x, int& n);

#endif // HEADER_H