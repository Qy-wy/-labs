#include <iomanip>
#include <iostream>
#include <ctime>

using namespace std;

int main()
{   
    int n, h = 0, count = 0;
    setlocale(LC_ALL, "Rus");
    cout << "Введите n (количество элементов массива(<1000)):\n n = ";
    cin >> n;

    int  *A = new int[n];
    int *B = new int[n];
 
    enum ArrayInit
    {
        Init = 1, WithRand, Keyboard,
    };

    srand(time(0));

    cout << " Выберите тип инициализации:\n"
        << Init << ".константами\n"
        << WithRand << ".случайными числами\n"
        << Keyboard << ".ввести вручную\n";
    cout << "Любая другая кнопка завершит программу\n Ваш выбор: ";
    cin >> h;

    switch (h)
    {
    case Init:
        // заполнение массива значениями индексов 
        for (int i = 0; i < n; i++)
        {
            A[i] = i;
        }
        break;
    case WithRand:
        // Инициализация массива случайными числами 
        for (int i = 0; i < n; i++)
        {
            A[i] = rand() % 100;
        }
        break;
    case Keyboard: 
        // ввод элементов массива с клавиатуры 
        for (int i = 0; i < n; i++)
        {
            cin >> A[i];
        }
        break;
    default:
        cout << "Программа завершается" << endl;
        return 0;
    }

    cout << "Массив А: ";

    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }

    for (int i = 0; i < n; ++i) 
    {
        count = 0;
        for (int j = i; j < n; ++j) 
        {
            if (A[j] <= A[i])
            {
                ++count;
            }
        }
        B[i] = count;
    }
 
    cout << "\nМассив B: ";

    for (int i = 0; i < n; ++i)
    {
       cout << B[i] << " ";
    }

    delete[] A;
    return 0;
}
