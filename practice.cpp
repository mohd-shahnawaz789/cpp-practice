#include <iostream>
using namespace std;

int main()
{
    int m, n, x, y;

    cout << "Enter starting number (m): ";
    cin >> m;
    cout << "Enter ending number (n): ";
    cin >> n;

    for (x = m; x <= n; x++)
    {
        for (y = 1; y <= 10; y++)
        {
            cout << x << "*" << y << "=" << x * y << endl;
        }
        cout << endl; // Adds a blank line between each table
    }

    return 0;
}