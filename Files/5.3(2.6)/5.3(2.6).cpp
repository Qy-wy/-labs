#include <iostream>
#include <list>
#include <ctime>
#include <string>

using namespace std;

void print_list(const list<int>& lst)
{
    cout << "Your list: ";
    for (int value : lst)
    {
        cout << value << " ";
    }
    cout << endl;
}

void sum_elements(const list<int>& lst, int n, int& sum)
{
    if (lst.size() < 2 * n) {
        cout << "Not enough elements to calculate sum" << endl;
        return;
    }

    list<int>::const_iterator temp1 = lst.begin();
    list<int>::const_iterator temp2 = lst.begin();

    advance(temp1, n - 1);
    advance(temp2, n);

    for (int i = n; (i < 2 * n) && (temp1 != lst.begin()) && (temp2 != lst.end()); ++i)
    {
        sum += (*temp1) * (*temp2);
        --temp1;
        ++temp2;
    }

    sum += (*temp1) * (*temp2);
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

                if ((n <= 0) || (n > 40000))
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
    list<int> L;
    int n = 0, sum = 0, k = 0;
    short int ch = 0;

    cout << "Enter the size of list:\n n = ";
    check(n);

    cout << "Choose the way to fill list:\n1.With Keyboard\n2.With Random\n";
    cin >> ch;

    switch (ch)
    {
    case 1:
        cout << "Enter " << 2 * n << " numbers: " << endl;
        for (int i = 0; i < 2 * n; ++i)
        {
            cin >> k;
            L.push_back(k);
        }
        break;
    case 2:
        cout << "Enter max value of rand: ";
        check(k);
        for (int i = 0; i < 2 * n; ++i)
        {
            L.push_back(rand() % k + 1);
        }
        break;
    }

    print_list(L);
    sum_elements(L, n, sum);

    cout << "\nYour sum: " << sum << endl;

    return 0;
}
