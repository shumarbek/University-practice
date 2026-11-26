#include <iostream>
#include <iomanip>
using namespace std;

double calc(double N) {
    double sum = 0;

    for (int i = 1; i <= N; i++) {
        sum += 1.0 / i;
    }

    return sum;
}

int main() {
    double N;
    cout << "N = ";
    cin >> N;

    cout << fixed << setprecision(3) << "natija: " << calc(N);

    return 0;
}