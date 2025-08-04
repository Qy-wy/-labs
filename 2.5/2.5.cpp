#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int n = 0, term = 1, m = 1, z = 0, k = 0, num = 0, previous=0;
   
    cout << "Enter k:\n k = ";
    cin >> k;

    while (k <= 0)
    {
        cout << "error\n";
        cout << "enter right k(k>0)\n";
        cin >> k;

    }

    int a = 0, b = 1, x = 0, quantity=0;
    int digit_count = 0;

    while (true) {
        x = a;
        a = b;
        b = x + b;

        // Подсчет количества цифр в текущем числе Фибоначчи
        int temp = x;
        quantity = 0;
        while (temp > 0) {
            temp /= 10;
            quantity++;
        }

        // Извлечение каждой цифры из числа Фибоначчи
        temp = x;
        for (int i = quantity - 1; i >= 0; --i) {
            int digit = temp / (pow(10, i));
            temp %= (pow(10, i));
            digit_count++;
            if (digit_count == k) {
                cout << "k : " << digit << endl;
                return 0;
            }
        }
    }

    return 0;
}
