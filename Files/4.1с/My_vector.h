#ifndef MY_VECTOR_H
#define MY_VECTOR_H

#include <iostream>
#include <ctime>
#include <string>

using namespace std;

class MyVector {
private:
	unsigned long long size;
	unsigned long long* arr;

public:

	MyVector();
	MyVector(unsigned long long n);

	MyVector(const MyVector& other);
	MyVector& operator=(const MyVector& other);

	MyVector(MyVector&& other) noexcept;
	MyVector& operator=(MyVector&& other) noexcept;

	void SetSize(unsigned long long n);
	int GetSize() const;
	void FillWithRand();
	void FillWithKeyboard();

	unsigned long long& operator[](unsigned long long index);
	const  unsigned long long& operator[](unsigned long long index) const;

	friend istream& operator>>(istream& in, MyVector& vec);
	friend ostream& operator<<(ostream& out, MyVector& vec);

	~MyVector();
};

#endif //MY_VECTOR_H