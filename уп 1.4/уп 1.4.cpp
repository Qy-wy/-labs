#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>

using namespace std;

double f(double x)
{
	return (x - 1) * (x - 1) * (x - 1) - 1;
}

void root(double& a, double& b, double& x, double (*pf)(double))
{
	double e = 1e-6;

	while ((fabs(a - b) > e) && (fabs(pf(x)) > e))
	{
		x = (a + b) / 2;

		if ((pf(a) * pf(x)) < 0)
		{
			b = x;
		}
		else
		{
			a = x;
		}
	}
}

void main()
{
	double a = 0;
	double b = 3;
	double x = 0;

	root(a, b, x, &f);
	cout << "(x - 1)^3 - 1 = 0\nx = " << x << endl;
	cout << 0.311516 - (cos(M_PI * 0.311516) * cos(M_PI * 0.311516));
}