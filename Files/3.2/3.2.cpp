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

	file.write(reinterpret_cast<char*>(a), n * sizeof(int));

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

	file.write(reinterpret_cast<char*>(a), n * sizeof(int));

	delete[] a;
}

void form_new_file(ofstream& file, ifstream& f, ifstream& g) {
	int value_f = 0;
	int value_g = 0;
	int prev_f = -1;
	int prev_g = -1;

	if (f.read(reinterpret_cast<char*>(&value_f), sizeof(int)) && g.read(reinterpret_cast<char*>(&value_g), sizeof(int)))
	{
		while (!f.eof() && !g.eof())
		{
			prev_f = value_f;
			prev_g = value_g;

			if (prev_f == prev_g)
			{
				if (f.read(reinterpret_cast<char*>(&value_f), sizeof(int)) && g.read(reinterpret_cast<char*>(&value_g), sizeof(int)))
				{
					if ((prev_f != value_f) && (prev_g != value_g))
					{
						file.write(reinterpret_cast<char*>(&prev_f), sizeof(int));
					}

					if (prev_f == value_g)
					{
						g.read(reinterpret_cast<char*>(&value_g), sizeof(int));
					}

					if (prev_f == value_f)
					{
						f.read(reinterpret_cast<char*>(&value_f), sizeof(int));
					}
				}
			}
			else if (value_f < value_g)
			{
				f.read(reinterpret_cast<char*>(&value_f), sizeof(int));
			}
			else
			{
				g.read(reinterpret_cast<char*>(&value_g), sizeof(int));
			}
		}
		if (prev_f == prev_g)
		{
			file.write(reinterpret_cast<char*>(&prev_f), sizeof(int));
		}
	}
}

void print_file_contents(ifstream& file)
{
	int value = 0;
	while (file.read(reinterpret_cast<char*>(&value), sizeof(int)))
	{
		cout << value << " ";
	}
	cout << endl;
}


int main()
{
	bool x = false;

	ofstream f;
	f.open("f.bin", ios::binary);

	ofstream g;
	g.open("g.bin", ios::binary);

	ofstream new_file;
	new_file.open("New.bin", ios::binary);

	if ((!f.is_open()) || (!g.is_open()) || (!new_file.is_open()))
	{
		cout << "Error: file/files are not open\n";
		return 1;
	}

	short int ch = 0;

	while (!x)
	{
		cout << "Choose the way to file files f and g:\n 1.With keyboard\n 2.Random\n ch = ";
		cin >> ch;

		switch (ch)
		{
		case 1:
			fill_key(f);
			fill_key(g);
			x = true;
			break;
		case 2:
			fill_rand(f);
			fill_rand(g);
			x = true;
			break;
		default:
			cout << "Choose again\n";
			x = false;
			break;
		}
	}

	f.close();
	g.close();

	ifstream fin("f.bin", ios::binary);
	ifstream gin("g.bin", ios::binary);
	ifstream new_file_in("New.bin", ios::binary);

	if ((!fin.is_open()) || (!gin.is_open()) || (!new_file_in.is_open()))
	{
		cout << "Error: file/files are not open\n";
		return 1;
	}

	form_new_file(new_file, fin, gin);
	new_file.close();

	fin.close();
	gin.close();
	new_file_in.close();

	fin.open("f.bin", ios::binary);
	gin.open("g.bin", ios::binary);
	new_file_in.open("New.bin", ios::binary);

	cout << "Contents of f.bin: ";
	print_file_contents(fin);

	cout << "Contents of g.bin: ";
	print_file_contents(gin);

	cout << "Contents of New.bin: ";
	print_file_contents(new_file_in);

	fin.close();
	gin.close();
	new_file_in.close();

	return 0;
}
