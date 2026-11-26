#include <iostream>
using namespace std;

void input(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << i+1 << ": ";
        cin >> a[i];
    }
}

int secondMax(int a[], int n) {
    int max1 = a[0];
    int max2 = 0;

    for (int i = 1; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] < max1) {
            if (max2 < a[i]) max2 = a[i];
        }
    }

    return max2;
}

void output(int result) {
    cout << "Ikkinchi eng katta element: " << result;
}

int main() {
    int a[100], n;
    cout << "Massiv o'lchamini kiriting:\n";
    cin >> n;

    cout << "Massiv elementlarini kiriting:\n";
    input(a, n);

    int result = secondMax(a, n);

    output(result);

    return 0;
}
