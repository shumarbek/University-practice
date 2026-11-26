#include <iostream>
using namespace std;

void check(int x) {
    if (x % 3 == 0 && x % 7 == 0) {
        cout << "Bo'linadi!";
    } else {
        cout << "Bo'linmaydi!";
    }
}
int main() {
    int N;
    cout << "N = ";
    cin >> N;

    check(N);

    return 0;
}