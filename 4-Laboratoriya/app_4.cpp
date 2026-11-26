#include <iostream>
using namespace std;

void input(int a[100][100], int n, int m) {
    int k = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << k << ": ";
            cin >> a[i][j];
            k++;
        }
    }
}

int Egar(int a[100][100], int n, int m) {
    int r[100], c[100];

    for (int i = 0; i < n; i++) {
        int x = a[i][0];

        for (int j = 1; j < m; j++) {
            if (x > a[i][j]) {
                x = a[i][j];
            }
        }

        r[i] = x;
    }

    for (int j = 0; j < m; j++) {
        int x = a[0][j];

        for (int i = 1; i < n; i++) {
            if (x < a[i][j]) {
                x = a[i][j];
            }
        }

        c[j] = x;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i][j] == r[i] && a[i][j] == c[j]) {
                return a[i][j];
            }
        }
    }

    return -1;
}

void output(int result) {
    if (result != -1) {
        cout << "Egar: " << result;
    } else {
        cout << "Egar nuqtasi mavjud emas!";
    }
}

int main() {
    int a[100][100], n, m;

    cout << "Massiv satri: ";
    cin >> n;

    cout << "Massiv ustuni: ";
    cin >> m;

    cout << "Qiymatlarni kiriting" << "(" << n*m << "):\n";
    input(a, n, m);

    int result = Egar(a, n, m);
    output(result);

    return 0;
}
