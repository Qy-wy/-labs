#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    bool prime = true;
    int sum_first2 = 0, sum_last2 = 0;

	for (int n = 1000; n < 10000; n++)
	{
        sum_first2 = (n / 1000) + ((n / 100) % 10);
        sum_last2 = ((n / 10) % 10) + (n % 10);
        prime = true;       
        
        for (int k = 2; k <= sqrt(n); k++)
        {
            if (!(n % k))
            {
                prime = false;
                break;
            }
        }

        if ((sum_first2 == sum_last2) && (prime == true))
        {
            cout << n << endl;
        }
	}
}

