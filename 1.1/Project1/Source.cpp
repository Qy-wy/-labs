#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	int s = 0;
	int t = 0;
	double x = 0.0;
	double x1 = 0.0;
	double y1 = 0.0;
	double y = 0.0;
	double y2 = 0.0;
	double x2=0.0;
	double t1 = 0.0;
	double pi = 3.14159265358979;

	cout << "Enter t > 0" << endl;
	cout << "t= ";
	cin >> t;

	while (t <= 0)
	{
		cout << "Enter t > 0" << endl;
		cout << "t= ";
		cin >> t;
	}

	t1 = t % 2;

	if (t1 == 0)
	{
		cout << "enter x > 0" << endl;
	}
	else
	{
		cout << " enter x != 0" << endl;
	}
	
	cout<< "x=";
	cin >> x;

	if (t1==0)
	{
		while (x <= 0)
		{
			cout << "Enter correct x!!!!"<< endl;
			cout << "x=";
			cin >> x;
		}
		
	}
	if (t1!=0)
	{
		while(x==0)
		{
			cout << "Enter correct x!!!!" << endl;
			cout << "x=";
			cin >> x;
		}
	}

	    cout << "Enter s > 0" << endl;
		cout << "s= ";
		cin >> s;

		while (s == 0)
		{
			cout << "Enter s != 0" << endl;
			cout << "s= ";
			cin >> s;
		}

		y1 = cos((x*x)*pi/180);
		cout << y1<<endl;
		y2 = pow(y1, 3);
		cout << y2<< endl;
		x2 = pow(x, (1 / t));
		cout.precision(8);
		cout << x2<< endl;
		y = y2 / (s * x2);
		cout << "y= " << y << endl;
		return 0;
}