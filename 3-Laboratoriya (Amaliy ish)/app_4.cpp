#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    const int MAX = 40, M = 4, N = 6;
    int A[MAX][MAX], B[N];
    srand(time(0));

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = rand() % 41 - 20;
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    for (int i = 0; i < M; i++) {
        int count = 0;
        for (int j = 0; j < N; j++) {
            count += A[i][j];
            B[i] = count;
        }
    }

    cout << "-------------------------------------------" << endl;
    for (int i = 0; i < M; i++) {
        cout << B[i] << "\t";
    }

    return 0;
}
