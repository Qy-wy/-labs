#include <iostream>
#include <fstream>
#include <ctime>

using namespace std;

void QuickSort(int* a, int left, int right)
{
	int i = left, j = right;
	int mid = a[(left + right) / 2];
	do
	{
		while (a[i] < mid)
		{
			i++;
		}
		while (a[j] > mid)
		{
			j--;
		}

		if (i <= j)
		{
			int temp = a[i];
			a[i] = a[j];
			a[j] = temp;
			i++;
			j--;
		}
	} while (i < j);

	if (left < j) QuickSort(a, left, j);
	if (i < right) QuickSort(a, i, right);
}

void fill_rand(ofstream& file)
{
	int n = 0;
	int value = 0;

	cout << "Enter the number of random values to generate: ";
	cin >> n;

	int* a = new int[n];

	srand(time(0));

	for (int i = 0; i < n; ++i) 
	{
		value = rand() % 101;
		a[i] = value;
	}

	QuickSort(a, 0, n - 1);

	for (int i = 0; i < n; ++i)
	{
		file << a[i] << endl;
	}

	delete[] a;

}

void fill_key(ofstream& file)
{
	int value = 0;
	int n = 0; 
	cout << "Enter the quantity of numbers:\n n = ";
	cin >> n;

	cout << "\nEnter numbers: ";

	int* a = new int[n];

	for (int i = 0; i < n; ++i)
	{
		cin >> a[i];
	}

	QuickSort(a, 0, n - 1);

	for (int i = 0; i < n; ++i)
	{
		file << a[i] << endl;
	}

	delete[] a;
}

void form_new_file(ofstream& file, ifstream& f, ifstream& g) {
	int value_f = 0;
	int value_g = 0;
	int prev_f = -1;
	int prev_g = -1;

	if ((f >> value_f) && (g >> value_g))
	{
		while(!f.eof() && !g.eof())
		{
			prev_f = value_f;
			prev_g = value_g;

			if (prev_f == prev_g)
			{
				if ((f >> value_f) && (g >> value_g))
				{
					if ((prev_f != value_f) && (prev_g != value_g))
					{
						file << prev_f << endl;
					}

					if (prev_f == value_g)
					{
						g >> value_g;
					}

					if (prev_f == value_f)
					{
						f >> value_f;
					}
				}
			}
			else if (value_f < value_g)
			{
				f >> value_f;
			}
			else
			{
				g >> value_g;
			}
		}
		if (prev_f == prev_g)
		{
			file << prev_f;
		}
	}
}


int main()
{
	bool x = false;
	int n_f = 0;
	int n_g = 0;

	ofstream f;
	f.open("f.txt");

	ofstream g;
	g.open("g.txt");

	ofstream new_file;
	new_file.open("New.txt");

	if ((!f.is_open()) && (!g.is_open()) && (!new_file.is_open()))
	{
		cout << "Error: file/files is/are not open\n";
	}
	else
	{
		short int ch = 0;

		while(!x)
		{
			cout << "Choose the way to file files f and g:\n 1.With keyboard\n 2.Random\n ch = ";
			cin >> ch;

			switch (ch)
			{
			case 1:
			{
				fill_key(f);
				fill_key(g);
				x = true;
				break;
			}
			case 2:
			{
				fill_rand(f);
				fill_rand(g);
				x = true;
				break;
			}
			default:
			{
				cout << "Choose again\n";
				x = false;
				break;
			}
			}
		}

		ifstream fin;
		fin.open("f.txt");

		ifstream gin;
		gin.open("g.txt");

		if ((!fin.is_open()) && (!gin.is_open()))
		{
			cout << "Error: file/files is/are not open\n";
		}

		form_new_file(new_file, fin, gin);

	}

	f.close();
	g.close();
	
	return 0;
}