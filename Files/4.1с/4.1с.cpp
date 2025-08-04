#include "My_vector.h"

void formNewArray(MyVector a, MyVector& b)
{
	unsigned long long newSize = 1e7;
	unsigned long long count = 0;
	unsigned long long j = 0;

	MyVector tempArr(newSize + 1);

	for (unsigned long long i = 0; i < a.GetSize(); ++i)
	{
		if (a[i] < newSize )
		{
			tempArr[a[i]]++;
		}
	}

	for (unsigned long long i = 0; i < 1e7 + 1; ++i)
	{
		if (tempArr[i] == 2)
		{
			count++;
		}
	}

	b.SetSize(count);
	

	for (unsigned long long i = 0; i < 1e7 + 1; ++i)
	{
		if (tempArr[i] == 2)
		{
			b[j++] =i;
		}
	}

}

int main() {
	srand(time(0));

	MyVector a;
	unsigned long long n = 0;
	MyVector b;

	cout << "Enter the size of vector: ";
	cin >> n;
	a.SetSize(n);
	a.FillWithRand();

	cout << "Vector a: ";
	cout << a << endl;
	formNewArray(a, b);

	cout << "Vector b: " << b << endl;

	return 0;
}
