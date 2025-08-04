#include <iostream>
#include <cstring>

using namespace std;

void replacement(char* str, const char* str1, const char* str2)
{
    char* p = strstr(str, str1);
    
    while (p) 
    {
        int len1 = strlen(str1);
        int len2 = strlen(str2);
        int len = strlen(str);

        if (len1 != len2) 
        {
            for (int i = len; i >= p - str + len1; --i)
            {
                str[i + len2 - len1] = str[i];
            }
        }

        for (int i = 0; i < len2; ++i) 
        {
            p[i] = str2[i];
        }

        p = strstr(p + len2, str1);
    }
}

void three_to_five(char* str) 
{
    char str1[4];
    char str2[6];

    for (int i = 32; i < 255; ++i)
    {
        char x = (unsigned char)i;

        str1[0] = str1[1] = str1[2] = x;
        str1[3] = '\0';

        str2[0] = str2[1] = str2[2] = str2[3] = str2[4] = x;
        str2[5] = '\0';

        replacement(str, str1, str2);
    }
}

int main()
{
    int n = 0;
    cout << "Enter the length:\n n = ";
    cin >> n;
    cin.ignore();

    char* str = new char[n + 100];

    cout << "Enter string: ";
    cin.getline(str, n + 1);

    three_to_five(str);

    cout << "New string: " << str << endl;

    delete[] str;
    return 0;
}