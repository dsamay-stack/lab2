#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x, y;

    cout << "Введіть x: ";
    cin >> x;

    if (x >= 1)
    {
        y = exp(-4);
    }
    else if (fabs(x) < 1)
    {
        y = log10(sqrt(1 - x * x));
    }
    else
    {
        y = atan(x);
    }

    cout << "y = " << y << endl;

    return 0;
}
