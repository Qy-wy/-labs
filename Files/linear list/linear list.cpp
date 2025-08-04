#include "MyList.h"

int main() {
	MyList<int> L1;
	MyList<int> L2;
	int n = 0;
	int k = 0;
	int m = 0;
	short int ch = 0;
	srand(time(0));

	cout << "Enter the quantity of L1:\n n = ";
	check(n);

	cout << "Choose the way to fill list:\n1.With Keyboard\n2.With Random\n";
	cin >> ch;

	switch(ch)
	{
	case 1:
	{
		cout << "\nEnter elements of L1:\n";

		for (int i = 0; i < n; ++i)
		{
			cin >> k;
			L1.Add(k);
		}
		break;
	}
	case 2:
	{
		cout << "Enter max value of rand: ";
		check(m);

		for (int i = 0; i < n; ++i)
		{
			L1.Add(rand() % m + 1);
		}
		break;
	}
	}

	L1.PrintList();

	cout << "Enter the quantity of L2:\n n = ";
	check(n);

	cout << "Choose the way to fill list:\n1.With Keyboard\n2.With Random\n";
	cin >> ch;

	switch (ch)
	{
	case 1:
	{
		cout << "\nEnter elements of L1:\n";

		for (int i = 0; i < n; ++i)
		{
			cin >> k;
			L2.Add(k);
		}

		break;
	}
	case 2:
	{
		cout << "Enter max value of rand: ";
		check(m);

		for (int i = 0; i < n; ++i)
		{
			L2.Add(rand() % m + 1);
		}
		break;
	}
	}

	L2.PrintList();


	MyList<int> L = FormList(L1, L2);

	L.PrintList();

	return 0;
}