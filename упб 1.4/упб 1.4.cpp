#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double f(double x, double s)
{
	return (x - 1) * (x - 1) * (x - 1) - 1;
}

double F(double x, double s)
{
	return s * x - (cos(M_PI * x) * cos(M_PI * x));
}

void root(double e, double a, double b, double& x, double s, int& k_iter, double (*pf)(double, double))
{
	x = (a + b) / 2;

	while ((fabs(a - b) > e) && (fabs(pf(x, s)) > e))
	{
		x = (a + b) / 2;

		if ((pf(a, s) * pf(x, s)) < 0)
		{
			b = x;
		}
		else
		{
			a = x;
		}
		k_iter++;
	}
}

void main()
{
	double e = 1e-6;
	double A = 1;
	double B = 3;
	double a = -1;
	double b = 0.7;
	double x = 0;
	double s = 1;
	double ds = 1;
	int k_iter = 0;

	root(e, A, B, x, s, k_iter, &f);
	cout << "(x - 1)^3 - 1 = 0\nx = " << x << endl;

	cout << "S" << setw(30) << "X" << setw(30) << "F(X)" << setw(30) << "k_iter\n";
	

	for (; s <= 3; s += ds)
	{
		x = 0;
		k_iter = 0;

		root(e, a, b, x, s, k_iter, &F);
		cout << s << setw(30) << x << setw(30) << F(x,s) << setw(30) << k_iter << endl;
	}
}