#include <iostream>
#include <cmath>

using namespace std;

void main()
{
	setlocale(LC_ALL, "Russian");
	
	double a = 0.0;
	double b = 0.0;
    cout << "enter a, b"<<endl;
    cin >> a >> b;
    cout << "(" << a << ";" << b << ")"<<endl;

    double c = 0.0;
    double d = 0.0;
    cout << "enter c, d" << endl;
    cin >> c >> d;
    cout << "(" << c << ";" << d << ")" << endl;

    double e = 0.0;
    double f = 0.0;
    cout << "enter e, f" << endl;
    cin >> e >> f;
    cout << "(" << e << ";" << f << ")" << endl;

    double s = 0.0;
    double t = 0.0;
    double u = 0.0;
    cout << "enter s, t, u" << endl;
    cin >> s >> t >> u ;
     
    double l1 = 0.0;
	double l2 = 0.0;
	double l3 = 0.0;
    l1 = s * a + t * b + u;
    l2 = s * c + t * d + u;
    l3 = s * e + t * f + u;
    if ((l1 == 0) && (l2 == 0) && (l3 == 0))
    {
        cout << "Точки лежат на одной прямой";
    } 
    else
    {
        if (((l1 < 0) && (l2 < 0) && (l3 < 0)) || ((l1 > 0) && (l2 > 0) && (l3 > 0)) || (l1 == 0 && l2==0) || (l1 == 0 && l3==0) || (l2==0 && l3==0))
        {
            cout << "Точки лежат в одной полуплоскости,значит треугольник тоже";
        }
        else
        {
            cout << "Точки не лежат в одной полуплоскости и треугольник тоже";
        }
    }
}
