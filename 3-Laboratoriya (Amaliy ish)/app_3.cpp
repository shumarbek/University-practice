#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    const int MAX = 100;
    int A[MAX][MAX], M, N;
    srand(time(0));
    
    cout << "M(ustun) = ";
    cin >> M;
    cout << "N(qator) = ";
    cin >> N;

    if (N < 0 || M < 0) {
        cout << "Xatolik! M > 0 va  N > 0 bo'lishi kerak!";
        return 0;
    }

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 101 - 50;
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    int max = A[0][0];
    for (int i = 0; i < M; i++) {
        for (int j = 1; j < N; j++) {
            if (A[i][j] > max) {
                max = A[i][j];
            }
        }
    }

    int secondMax = -200;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (A[i][j] < max && A[i][j] > secondMax) {
                secondMax = A[i][j];
            }
        }
    }

    int count = 0;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (A[i][j] == secondMax) {
                count++;
            }
        }
    }

    cout << "\nEng katta element: " << max;
    cout << "\nIkkinchi eng katta element: " << secondMax;
    cout << "\nUchrashlar soni: " << count;

    return 0;
}
