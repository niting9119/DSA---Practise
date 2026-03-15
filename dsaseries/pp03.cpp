#include <iostream>
using namespace std;
int main()
{
    int n = 6;

    for (int i = 0; i < n; i++)//rows ko control karega
    {
        for (int j = 0; j < i; j++)//stars ko columns me print karegae leftside
        {

            cout << "* ";
        }
        for (int j = 0; j < 2 * (n - i) - 2; j++)// for spaces
        {
            cout << "  ";
        }
        for (int j = 0; j < i; j++)//stars ko columns me print karega rightside
        {
            cout << "* ";
        }
        cout << endl;
    }
}
