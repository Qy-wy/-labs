#include <iostream>  
using namespace std;
void main()
{
	double  x1 = 0.0;
	double x2 = 0.0;
	double x3 = 0.0;
	double x4 = 0.0;
	double k = 0.0;
	cout << "Enter x1 = ";
	cin >> x1;
	cout << "Enter x2 = ";
	cin >> x2;
	cout << "Enter x3 = ";
	cin >> x3;
	cout << "Enter x4 = ";
	cin >> x4;
	if (x2 < x1)
	{
		k = x1; x1 = x2; x2 = k;
	}  // меняем значения x1 и x2   
	if (x2 < x3)
	{
		k = x2; x2 = x3; x3 = k;
	}  // меняем значения x3 и x2 
	if (x2 < x4)
	{
		k = x4; x4 = x2; x2 = k;
	}  // меняем значения x2 и x4   
	if (x3 < x4)
	{
		k = x3; x3 = x4; x4 = k;
	}  // меняем значения x3 и x4  
	cout << x1 << " < " << x2 << " > " << x3 << " > " << x4 << endl;
}