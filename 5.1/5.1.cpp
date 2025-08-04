#include <iostream>

using namespace std;

double sum_return(double x, double e, int &k)
{
    double sum = 0.0;
    double t = 1.0;
    k = 1;

    while (abs(t * (x * x) / 4) >= e)
    {
        t *= (-x * x) / (4 * (k + 1) * (k + 1));
        sum += t;
        k++;
    }
    k -= 1;
    return sum * (x * x) / 4;
}

void sum_pointer(double x, double e, double *y, int *k)
{
    double t = 1.0;
    *k = 1;
    double sum = 0.0;
    while (abs(t * (x * x) / 4) >= e)
    {
        t *= (-x * x) / (4 * ((*k) + 1) * ((*k) + 1));
        sum += t;
        (*k)++;
    }
    *k -= 1;
    *y = sum * (x * x) / 4;
}

void sum_ref(double x, double e, double &y, int &k)
{
    double t = 1.0;
    k = 1;
    double sum = 0.0;

    while (abs(t * (x * x) / 4) >= e)
    {
        t *= (-x * x) / (4 * (k + 1) * (k + 1));
        sum += t;
        k++;
    }
    k -= 1;
    y = sum * (x * x) / 4;
}

int main()
{
    double e = 1e-6;
    double x = 0.0;
    double y = 1.0;
    int k = 0;
    
    cout << "enter 0 < x < 1:\n x = ";
    cin >> x;
   
    cout << "Sum_return: " << sum_return(x, e, k) << "\t terms: " << k << endl;
    sum_pointer(x, e, &y, &k);
    cout << "Sum_pointer: " << y << "\t terms: " << k << endl;
    sum_ref(x, e, y, k);
    cout << "Sum_ref: " << y << "\t terms: " << k << endl;
}

