#include<iostream> 

using namespace std;

const int MAX_SIZE = 9;

struct stack
{

};

int main()
{
	int const N = 9;
	int a[N] = { 6,5,9,8,7,1,2,3,5 };

	int key = 0;
	cin >> key;

	for (int i = N-1; a[i] != key; --i)
	{
		if (!b.empty() && (a[i] < a[i + 1]))
		{
			b.pop();
		}
		else if (a[i] >= key)
		{

		}
		else
		{
			b.push(i);
		}
	}

	return 0;
}

