// 8
// Иккита соннинг қийматини ўзаро алмаштирувчи функция тузинг. Сонларни функцияга адрес орқали узатинг.

#include <iostream>
using namespace std;

double almashtirish(double a, double b) {
    double x = a;
    a = b;
    b = x;

    return 0;
}

int main() {
    double A, B;

    cout << "A=";
    cin >> A;
    cout << "B=";
    cin >> B;

    almashtirish(A, B);

    cout << "A=" << A ;
    cout << "B=" << B ;

    return 0;
}