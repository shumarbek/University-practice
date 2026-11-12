#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    const int MAX = 100;
    int A[MAX], N;
    srand(time(0));

    cout << "N = ";
    cin >> N;

    if (N < 0) {
        cout << "Xatolik! N > 0 bo'lishi kerak!";
        return 0;
    }

    for (int i = 0; i < N; i++) {
        A[i] = rand() % 101 - 50;
        cout << A[i] << " ";
    }

    int max = A[0];
    for (int i = 1; i < N; i++) {
        if (A[i] > max) {
            max = A[i];
        }
    }

    int secondMax = -200;
    for (int i = 0; i < N; i++) {
        if (A[i] < max && A[i] > secondMax) {
            secondMax = A[i];
        }
    }

    int count = 0;
    for (int i = 0; i < N; i++) {
        if (A[i] == secondMax) {
            count++;
        }
    }

    cout << "\nEng katta element: " << max;
    cout << "\nIkkinchi eng katta element: " << secondMax;
    cout << "\nUchrashlar soni: " << count;

    return 0;
}
