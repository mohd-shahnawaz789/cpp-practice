#include <iostream>
using namespace std;

int main()
{
    int x, y;
    for (x = 1; x <= 5; x++)
    {
        for (y = 1; y <= 5; y++)
        {
            cout << " ";
        }
        for (y = 1; y <= x; y++)
        {
            cout << y;
        }
        for (y = x - 1; y >= 1; y--)
        {
            cout << y;
        }
        cout << endl;
    }
}