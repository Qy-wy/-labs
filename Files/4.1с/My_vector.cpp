#include "My_vector.h"

void check(unsigned long long& n)
{
	bool x = false;
	string str = to_string(n);
	bool counter = false;

	while (!x)
	{
		if(counter)
		{
			cin >> str;
		}

		counter = true;

		for (unsigned long long i = 0; i < str.length(); i++)
		{
			char ch = str.c_str()[i];

			if (!isdigit(ch))
			{
				cout << " \nERROR: try again!" << endl << endl;
				break;
			}
			if (i == (str.length() - 1))
			{
				x = true;
				n = stoi(str);

				if ((n < 0) || (n > 1e12))
				{
					x = false;
					cout << " \nERROR: try again" << endl << endl;
				}
			}
		}
	}
}

int MyVector::GetSize() const
{
	return size;
}

void MyVector::SetSize(unsigned long long newSize)
{	
	check(newSize);
	
	delete[] arr;
	arr = nullptr;
	arr = new  unsigned long long[newSize] {};
	size = newSize;
}

void MyVector::FillWithRand() 
{
	if (size == 0) 
	{
		return;
	}

	unsigned long long maxValue = 1e7;

	for (unsigned long long i = 0; i < size; ++i)
	{
		arr[i] = rand() % maxValue + 1;
	}
}

void MyVector::FillWithKeyboard()
{
	if (size == 0)
	{
		return;
	}

	unsigned long long maxValue = 1e7;

	for (unsigned long long i = 0; i < size; ++i)
	{
		cin >> arr[i];
	}
}

MyVector::MyVector()
{
	size = 0;
	arr = nullptr;
}

MyVector::MyVector(unsigned long long newSize)
{
	check(newSize);
	size = newSize;
	arr = new  unsigned long long[size] {};
}

//copy constructor
MyVector::MyVector(const MyVector& other)
{
	cout << "\nThe copy constructor is called" << endl;
	this->size = other.size;
	arr = new unsigned long long[size];
	for (int i = 0; i < size; ++i)
	{
		arr[i] = other.arr[i];
	}
}

//move constructor
MyVector::MyVector(MyVector&& other) noexcept 
{
	cout << "\nThe move constructor is called" << endl;
	this->size = other.size;
	arr = other.arr;
	other.arr = nullptr;
	other.size = 0;
}

MyVector& MyVector::operator=(const MyVector& other) 
{
	if (this != &other) 
	{
		delete[] arr;
		size = other.size;
		arr = new unsigned long long[size];
		for (int i = 0; i < size; ++i)
		{
			arr[i] = other.arr[i];
		}
	}
	return *this;
}

MyVector& MyVector::operator=(MyVector&& other) noexcept 
{
	if (this != &other) 
	{
		delete[] arr;
		size = other.size;
		arr = other.arr;
		other.arr = nullptr;
		other.size = 0;
	}
	return *this;
}

unsigned long long& MyVector::operator[](unsigned long long index)
{
	if (index >= size) 
	{
		cout << "Error: going over the border! Index: " << index << ", Size: " << size << endl;
		throw out_of_range("Index out of range");
	}
	
	return arr[index];
}

const  unsigned long long& MyVector::operator[](unsigned long long index) const
{
	if (index >= size)
	{
		cout << "Error: going over the border! Index: " << index << ", Size: " << size << endl;
		throw out_of_range("Index out of range");
	}

	return arr[index];
}

MyVector::~MyVector()
{
	cout << "\nThe destructor is called" << endl;
	delete[] arr;
}

istream& operator>>(istream& in, MyVector& vec)
{
	for (int i = 0; i < vec.size; ++i)
	{
		in >> vec.arr[i];
	}
	return in;
}

ostream& operator<<(ostream& out, MyVector& vec)
{
	if (vec.size == 0)
	{
		cout << "Vector is empty\n";
	}

	for (int i = 0; i < vec.size; ++i)
	{
		out << vec.arr[i] << " ";
	}
	return out;
}
