#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

void trapezoid(double a, double b, double h, double s, double t, double (*pf) (double, double, double), double& I)
{
	double sum = 0;
	double Sum = 0;

	for (double x = a; x <= b; x += h)
	{
		sum += pf(x, s, t);
	}

	Sum = (pf(a, s, t) + pf(b, s, t)) / 2 + sum;

	I = h * floor(Sum);
}

void recalculation(double a, double b, double N, double s, double t, double e, double (*pf)(double, double, double), double& I, int& k_iter)
{
	double h = 0;
	double I1 = 0;
	double I2 = 0;

	h = (b - a) / N;

	trapezoid(a, b, h, s, t, pf, I1);
	k_iter = 0;
	
	do
	{
		I2 = I1;
		N *= 2;
		h = (b - a) / N;
		trapezoid(a, b, h, s, t, pf, I1);
		k_iter++;
	} while (fabs(I1 - I2) > e);

	I = I1;
}

#endif // HEADER_H