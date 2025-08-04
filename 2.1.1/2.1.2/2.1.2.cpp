#include <iostream>

using namespace std;

int main()
{
    double x = 0.0, m = 0.0;
    int n=0, p=-1, N=0, i=0;
    cout << "enter x: ";
    cin >> x;
    cout << "enter n: ";
    cin >> n;
    cout << "Is that true that " << n << " first numbers after comma form an increasing sequence?" << endl;

    m = x-floor(x);

    for (i = 0; i < n; ++i) 
    {
        m *= 10;
        if ((static_cast<int>(m) % 10) > p) 
        {
            N++;
        }
        else 
        { 
            N = 0;
        }
        p = static_cast<int>(m) % 10;
        m = m - floor(m);
    } 

    if (N == n)
    {
        cout << "That's true";
    }
    else
    {
        cout << "That's NOT true";
    }
}
