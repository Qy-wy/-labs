#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int sum_first2 = 0, sum_last2 = 0;
    const int N = 10000;
    bool A[N];
    
    for (int i = 2; i < N; ++i) 
    {
        A[i] = true;
    }

    for (int k = 2 ; k * k < N; ++k) 
    {
        if (A[k])
        {  
            for (int i = k * k; i < N; i += k) 
            {
                A[i] = false; 
            }
        }
    }

    for (int i = 1000; i < N; ++i)
    {
        if (A[i])
        {
            sum_first2 = (i / 1000) + ((i / 100) % 10);
            sum_last2 = ((i / 10) % 10) + (i % 10);

            if (sum_first2 == sum_last2)
            {
                cout << i << endl;
            }
        }
    }

    return 0;
}

