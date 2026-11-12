#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    int A[5][5], maxI = 0, maxJ = 0, max = 0, min = 0, minI = 0, minJ = 0, toqT = 0, juftT = 0, toqB = 0, juftB = 0;
    srand(time((0)));

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            A[i][j] = rand() % 19;
        }
    }

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "------------------------------------" << endl;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (max < A[i][j]) {
                max = A[i][j];
                maxI = i;
                maxJ = j;
            }

            if (min > A[i][j]) {
                min = A[i][j];
                minI = i;
                minJ = j;
            }
        }
    }

    cout << "max=" << max << "| min=" << min << endl;
    cout << "------------------------" << endl;

    int k = A[maxI][maxJ];
    A[maxI][maxJ] = A[minI][minJ];
    A[minI][minJ] = k;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << A[i][j] << "\t";

            if (i < j) {
                if (A[i][j] % 2 == 0) {
                    juftT++;
                } else {
                    toqT++;
                }
            } else if (i > j) {
                if (A[i][j] % 2 == 0) {
                    juftB++;
                } else {
                    toqB++;
                }
            }
        }
        cout << endl;
    }

    cout << "-----------------------------" << endl;
    cout << "Tepa: " << "toq=" << toqT << " juft=" << juftT << endl;
    cout << "Past: " << "toq=" << toqB << " juft=" << juftB << endl;

    return 0;
}