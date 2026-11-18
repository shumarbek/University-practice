// 6
// Иккита ҳақиқий соннинг каттасини аниқловчи функцияни яратинг. Функцияни турли параметрлар сони билан қайта юкланг (overloading).

// Shomuratov Umarbek

#include <iostream>
using namespace std;

double max(double a, double b) {
    if (a > b) b = a;
    return b;
}

int main() {
    double A, B;

    cout << "A=";
    cin >> A;
    cout << "B=";
    cin >> B;

    cout << "max=" << max(A, B);

    return 0;
}