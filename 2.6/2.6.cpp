#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	int n = 0, mul = 0, mul2 = 0, add = 0, add2 = 0;
	double x0 = 1, xm = 3, dx = 0.2;
	cout << " enter the number of terms\n n = ";
	cin >> n;

	while (n < 0)
	{
		cout << "error\n";
		cout << "enter right n(n>=0)\n";
		cin >> n;

	}
	if (n == 0)
	{
		cout << 6;
	}
	else
	{
		for (; x0 < xm+dx; x0 = x0 + dx)
		{
			double y = 6.0;

			for (int k = 0; k < n; ++k)
			{
				y += pow(-1, k) * pow(x0, 2 * k) * k;
				add++;
				mul += 3;

			}

			cout << "y = " << y << " for x0 = " << x0 << endl;

			double y_horner = 0.0;

			for (int k = n; k > 0; --k)
			{
				y_horner = y_horner * x0 * x0 + pow(-1, k) * k;
				add2++;
				mul2 += 2;
			}

			y_horner = y_horner * x0 * x0 + 6.0;
			
			mul2 += 2;

			cout << "y = " << y_horner << " for x0 = " << x0 << " horner " << endl;
		}
		cout << "number of additions : " << add << endl;
		cout << "number of multiplications : " << mul << endl;
		cout << "O= " << n*log(n) << endl;
		cout << "number of Horner additions : " << add2 << endl;
		cout << "number of Horner multiplications : " << mul2 << endl;
		cout << "O= " << n << endl;
	}
}
