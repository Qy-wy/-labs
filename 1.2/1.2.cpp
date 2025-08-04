#include <iostream>
#include <cmath>
using namespace std;

void main()
{
	double x = 0.0;
	double y = 0.0;
	double R = 0.0;
	double x1 = 0.0;
	double x2 = 0.0;
	double y1 = 0.0;
	double y2 = 0.0;
	bool half1, half2;
	cout << "Enter x"<<endl;
	cout << " x = ";
	cin >> x;
	cout << "Enter y" << endl;
	cout << " y = ";
	cin >> y;
	cout << "Enter R" << endl;
	cout << " R = ";
	cin >> R;
	x1 = R;
	y1 = R;
	x2 = -R;
	y2 = -R;
	half1 = (pow(x - x1, 2) + pow(y - y1, 2) <= R * R) && (y <= x);

	half2 = (pow(x - x2, 2) + pow(y - y2, 2) <= R * R) && (y >= x);

	if (half1 || half2)
	{
		cout << "the point belongs to the plane" << endl;
	}
	else
	{
		cout << "the point doesn't belong to the plane" << endl;
	}

}


