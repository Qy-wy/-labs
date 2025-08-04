#include <iostream>
#include <forward_list>
#include <string>

using namespace std;

void print_list(const forward_list<int>& fl)
{
    for (int value : fl)
    {
        cout << value << " ";
    }
    cout << endl;
}

forward_list<int> form_list(const forward_list<int>& L1, const forward_list<int>& L2)
{
    forward_list<int> L;

    for (int value : L1)
    {
        if (find(L2.begin(), L2.end(), value) == L2.end())
        {
            L.push_front(value);
        }
    }

    return L;
}

void check(int& n)
{
    bool x = false;
    string str;

    while (!x)
    {
        cin >> str;

        for (size_t i = 0; i < str.length(); i++)
        {
            char ch = str[i];

            if (!isdigit(ch))
            {
                cout << "\nERROR: try again!" << endl << endl;
                break;
            }

            if (i == (str.length() - 1))
            {
                x = true;
                n = stoi(str);

                if ((n <= 0) || (n > 1e12))
                {
                    x = false;
                    cout << "\nERROR: try again" << endl << endl;
                }
            }
        }
    }
}

int main()
{
    forward_list<int> L1, L2;
    int n = 0, m = 0, k = 0;

    cout << "Enter the quantity of L1:\n n = ";
    check(n);
    cout << "\nEnter elements of L1:\n";

    for (int i = 0; i < n; ++i)
    {
        cin >> k;
        L1.push_front(k);
    }

    cout << "\nEnter the quantity of L2:\n m = ";
    check(m);
    cout << "\nEnter elements of L2:\n";

    for (int i = 0; i < m; ++i)
    {
        cin >> k;
        L2.push_front(k);
    }

    cout << "\nList L1:\n";
    print_list(L1);

    cout << "\nList L2:\n";
    print_list(L2);

    cout << "\nList L:\n";
    forward_list<int> L = form_list(L1, L2);
    print_list(L);

    return 0;
}

