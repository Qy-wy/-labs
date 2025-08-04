#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

//память

vector<unsigned int> memory1(int n);
vector<vector<unsigned int>> memory2(int n);

void fill_A1(vector<unsigned int>& A, int n);
void fill_A2(vector<vector<unsigned int>>& A, int n);
void fill_B2(vector<vector<unsigned int>>& B, int n);
void fill_B1(vector<unsigned int>& B, int n);

void cout1(vector<unsigned int>& A, int n);
void cout2(vector<vector<unsigned int>>& A, int n);

void sum2(vector<vector<unsigned int>>& A, vector<vector<unsigned int>>& B, int n, int m);
void sum1(vector<unsigned int>& A, vector<unsigned int>& B, int n, int m);

void check(bool x, int& n);

#endif // HEADER_H