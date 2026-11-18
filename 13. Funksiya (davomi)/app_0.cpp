#include <iostream>
#include <cmath>
using namespace std;

double F1(double a, double c, double x) {
    return sin(x) + pow(a, 3) + c;
}

double F2(double b, double x) {
    return 3 * pow(x, 2) + sqrt(3 * b);
}

double F3(double a, double b, double c, double x) {
    return a * x + pow(b, 3) + c;
}

int main()
{
    double a, b, c, x, y;

    cout << "x = ";
    cin >> x;

    for (int i = 1; i <= 3; i++)
    {
        cin >> a >> b >> c;

        if (x > 0)
            y = F1(a, c, x);
        else if (x < 0)
            y = F2(b, x);
        else
            y = F3(a, b, c, x);

        cout << "y = " << y << endl;
    }

    return 0;
}
