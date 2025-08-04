#include <iostream>

using namespace std;

int main()
{
    unsigned int n;
    cout << "enter n: ";
    cin >> n;

    unsigned int n_n = n;
    int t = 0, d = 1;

    while (n != 0) {
        t += (n % 2) * d;
        n = n / 2;
        d = d * 10;
    }

    cout << t << endl;

    int num = 0;
    int num_2 = 15;
    bool x = (n_n >> num) & 1;
    bool y = (n_n >> num_2) & 1;
    cout << "bit0 = " << x << endl;
    cout << "bit15 = " << y << endl;

    n_n = n_n ^ (1 << 7);
    n_n = n_n ^ (1 << 10);
    cout << n_n << endl;

    return 0;
}