#include "Header.h"

double F(double x, double s, double t)
{
	return t / (sqrt((x * x * x) - 1) + s);
}

int main()
{
	double a = 1.3;
	double b = 2.621;
	double s1 = 0.0;
	double s2 = 0.5;
	double ds = 0.1;
	double t1 = 1;
	double t2 = 3;
	double dt = 0.5;
	double N = 10;
	double I = 0;
	int k_iter = 0;
	double e = 1e-6;

	cout << "s" << setw(30) << "t" << setw(30) << "Int" << setw(30) << "k_iter\n";
	cout << "---------------------------------------------------------------------------------------------" << endl;

	for (double s = s1; s <= s2; s += ds)
	{
		for (double t = t1; t <= t2; t += dt)
		{
			recalculation(a, b, N, s, t, e, &F, I, k_iter);

			cout << s << setw(15) <<"|"<<setw(15)<< t << setw(15) << "|" << setw(15) << I << setw(15) << "|" << setw(15) << k_iter << endl;

			I = 0;
			k_iter = 0;
		}
	}

	return 0;
}  