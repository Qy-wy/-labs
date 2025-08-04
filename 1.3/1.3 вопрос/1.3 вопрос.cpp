#include <iostream>
using namespace std;
void main()
{
	double  x1 = 0.0;
	double x2 = 0.0;
	double x3 = 0.0;
	double x4 = 0.0;
	double k = 0.0;

	cout << " x1 = ";
	cin >> x1;
	cout << " x2 = ";
	cin >> x2;
	cout << " x3 = ";
	cin >> x3;
	cout << " x4 = ";
	cin >> x4;

	x1 < x2 ? (x1, x2) : (k = x1, x1 = x2, x2 = k);
	x3 < x2 ? (x2, x3) : (k = x2,x2 = x3, x3 = k);
	x4 < x2 ? (x2, x4) : (k = x4, x4 = x2, x2 = k);
    x3 > x4 ? (x4, x3) : (k = x3, x3 = x4, x4 = k);
	cout << x1 << " < " << x2 << " > " << x3 << " > " << x4 << endl;
}

