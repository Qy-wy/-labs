#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x0 = 0.0;
    double xn = 2 * acos(-1);
    double e = 1e-6; // Точность
    double xi=0.0;
    
    for (; xi <= xn; xi += 0.1)
    {
        //cos
        double t_c = 1.0;
        double cosines = 1.0;
        int k = 0;
       
        do {
            t_c = -t_c * xi * xi / ((2 * k + 1) * (2 * k + 2)); 
            cosines += t_c;
            k++;
        } while (abs(t_c) >= e);

        //sin
        double sinus = xi;
        double t_s = xi;
        k = 1;

        do {
            t_s = -t_s * xi * xi / ((2 * k) * (2 * k+1)); 
            sinus += t_s;
            k++;
        } while (abs(t_s) >= e);

        cout << "sin= " << sinus;
        cout <<"              " << sin(xi);
        cout <<"                 " << "cos= " << cosines;
        cout << "                  " << cos(xi);
        //sum po taylor
        cout <<"                      " << "y= " << cosines + sinus << " by " << xi << " Taylor";

        //function
        cout <<"                        "<< "y = " << cos(xi) + sin(xi) << "  by " << xi << endl;
    }
}

