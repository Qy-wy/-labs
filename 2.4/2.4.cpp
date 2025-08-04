#include <iostream>

using namespace std;

int main()
{
   int n = 0, previous = 0, length = 1, next=0, maxlength=0;
   cout << " enter the number of terms of the sequence\n n = ";
   cin >> n;

   while (n < 0)
   {
	   cout << "error\n";
	   cout << "enter right n(n>0)\n";
	   cin >> n;
	   
	}

   if (n == 0) 
   {
	   cout << 0;
   }
   else
   {
	   cout << " Enter the first term(later every term after enter)\n";
	   cin >> previous;

	   for (int i = 0; i < n-1; i++)
	   {
		   cin >> next;

		   if (((previous < 0) && (next < 0)) || ((previous > 0) && (next > 0)))
		   {
			   length++;
		   }
		   else
		   {
			   previous = next;
			   length = 1;
		   }

		   if (length > maxlength) 
		   {
			   maxlength = length;
		   }
	   }

	   cout <<"length = " << maxlength;
   }
}
