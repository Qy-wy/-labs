#include "DoubleLinkedList.h"

int main() {
	int n = 0;
	int sum = 0;
	int k = 0;
	short int ch = 0;

	DoubleLinkedList<int> L;

	cout << "Enter the size of list:\n n = ";
	check(n);
	
	cout << "Choose the way to fill list:\n1.With Keyboard\n2.With Random\n";
	cin >> ch;

	switch (ch)
	{
	case 1:
	{
		cout << "Enter " << 2 * n << " numbers: " << endl;

		for (int i = 0; i < 2 * n; ++i)
		{
			cin >> k;
			L.Add(k);
		}
		break;
	}
	case 2:
	{
		cout << "Enter max value of rand: ";
		check(k);

		for (int i = 0; i < 2 * n; ++i)
		{
			L.Add(rand() % k + 1);
		}
		break;
	}
	}

	L.PrintList();
	L.Sum(n, sum);

	cout << "\nYour sum: " << sum;

	return 0;
}
