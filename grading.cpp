#include <iostream>
using namespace std;
int main()
{
    int p, c, m, e, h, sum, mark;
    cin >> p >> c >> m >> e >> h;
    sum = p + c + m + e + h;
    mark = sum / 100;
    if (mark >= 90)
    {
        cout << "A+";
    }
    else if (mark < 90 && mark>= 80)
    {
        cout << "A";
    }
    else if (mark < 80 && mark >= 70)
    {
        cout << "B+";
    }
    else if (mark < 70 && mark >= 60)
    {
        cout << "B";
    }
    else if (mark < 60 && mark >= 50)
    {
        cout << "C+";
    }
    else if (mark < 50 && mark >= 40)
    {
        cout << "C";
    }
    else
    {
        cout << "C";
    }
}