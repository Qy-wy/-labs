#include <iostream>
#include <ctime>
#include <string>

using namespace std;

void check(unsigned long long& n)
{
    bool x = false;
    string str;

    while (!x)
    {
        cin >> str;

        for (unsigned long long i = 0; i < str.length(); i++)
        {
            char ch = str.c_str()[i];

            if (!isdigit(ch))
            {
                cout << " \nERROR: try again!" << endl << endl;
                break;
            }
            if (i == (str.length() - 1))
            {
                x = true;
                n = stoi(str);

                if ((n <= 0) || (n > 1e12))
                {
                    x = false;
                    cout << " \nERROR: try again" << endl << endl;
                }
            }
        }
    }
}

void fill_rand(unsigned long long* a, unsigned long long n)
{
    srand(time(0));
    unsigned long long x = 1e7 + 1;
    unsigned long long y = 0;

    for (unsigned long long i = 0; i < n; ++i)
    {
        y = (rand() % x) + 1;
        a[y]++;
        cout << y << " ";
        
    }
}

void fill_0(unsigned long long* a)
{
    for (unsigned long long j = 0; j < 1e7 + 1; ++j)
    {
        a[j] = 0;
    }
}

void fill_keyboard(unsigned long long* a, unsigned long long n)
{
    unsigned long long z = 0;

    for (unsigned long long i = 0; i < n; ++i)
    {
        z = 0;
        check(z);
        a[z]++;
    }
}

void Cout(unsigned long long* a)
{
    for (unsigned long long i = 0; i < 1e7 + 1; ++i)
    {
        if(a[i]==2)
        {
            cout << i << "  ";
        }
    }
}

/*void QuickSort(unsigned long long* a, unsigned long long left, unsigned long long right)
{
    unsigned long long i = left, j = right;
    unsigned long long mid = a[(left + right) / 2];
    do
    {
        while (a[i] < mid)
        {
            i++;
        }
        while (a[j] > mid)
        {
            j--;
        }

        if (i <= j)
        {
            unsigned long long temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    } while (i < j);
    if (left < j) QuickSort(a, left, j);
    if (i < right) QuickSort(a, i, right);
}*/

/*void two_el(unsigned long long* a, unsigned long long n)
{
    int count = 1;

    for (unsigned long long i = 1; i < n; ++i)
    {
        if (a[i] == a[i-1])
        { 
            ++count;
        }
        else
        {
            if (count == 2)
            {
                cout << a[i - 1]<<" ";
            }
            count = 1;
        }
 
    }

    if (count == 2)
    {
        cout << a[n - 1] << " ";
    }
}*/

int main()
{
    unsigned long long n = 0;
    short int ch = 0;
    bool x = false;

    cout << "Enter quantity of elements of array:\n n = ";
    check(n);

    unsigned long long* a = new unsigned long long[1e7+1];
    fill_0(a);

    cout << "Choose initialization:\n 1.Random\n2.Keyboard\n";
    cin >> ch;

    switch (ch)
    {
    case 1:
    {
        fill_rand(a, n);
        break;
    }
    case 2:
    {
        fill_keyboard(a, n);
        break;
    }
    default:
    {
        delete[] a;
        return 0;
    }
    }
    
    cout << "\nElements:\t";
    Cout(a);
  
    delete[] a;

    return 0;
}
