#include <iostream>

using namespace std;

int main()
{
	int n = 0, x = 0, k = 0, m = 0, N = 0, i = 0, p = 0;

	while (n <= 0 || k <= 0) {
		cout << "enter n: ";
		cin >> n;
		cout << "enter k: ";
		cin >> k;
		cout << "is it true that there are more than " << k << " identical numbers in " << n << endl;
	}

	for (p = 0; p <= 9; p++) 
	{
		m = n;
		while (m > 0) {
			if (m % 10 == p) {
				N++;
			}
			m /= 10; 
		}
		
		if (N > k) {
			cout << "Yes, there are " << N <<" identical numbers ("<<p<<")"<< endl;
			return 0;
		}
	}

	if (N <= k)
	{
		cout << "No" << endl;
	}
}
