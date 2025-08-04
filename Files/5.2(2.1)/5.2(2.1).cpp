#include <iostream>
#include <vector>
#include <ctime>

using namespace std;

void formNewArray(const vector<unsigned long long>& a, vector<unsigned long long>& b)
{
    unsigned long long newSize = 1e7;
    unsigned long long count = 0;
    unsigned long long j = 0;

    vector<unsigned long long> tempArr(newSize + 1, 0);

    for (unsigned long long i = 0; i < a.size(); ++i)
    {
        if (a[i] < newSize)
        {
            tempArr[a[i]]++;
        }
    }

    for (unsigned long long i = 0; i < newSize + 1; ++i)
    {
        if (tempArr[i] == 2)
        {
            count++;
        }
    }

    b.resize(count);

    for (unsigned long long i = 0; i < newSize + 1; ++i)
    {
        if (tempArr[i] == 2)
        {
            b[j++] = i;
        }
    }
}

int main() {
    srand(time(0));

    vector<unsigned long long> a;
    unsigned long long n = 0;
    vector<unsigned long long> b;

    cout << "Enter the size of vector: ";
    cin >> n;
    a.resize(n);

    unsigned long long maxValue = 1e7;
    for (unsigned long long i = 0; i < n; ++i)
    {
        a[i] = rand() % (maxValue + 1);
    }

    cout << "Vector a: ";
    for (unsigned long long i = 0; i < a.size(); ++i)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    formNewArray(a, b);

    cout << "Vector b: ";
    for (unsigned long long i = 0; i < b.size(); ++i)
    {
        cout << b[i] << " ";
    }
    cout << endl;

    return 0;
}

