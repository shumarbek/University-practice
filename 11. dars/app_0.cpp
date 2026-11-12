#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    int A[4][4], i, j, x;
    cin >> x;
    srand(time(0));

    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            A[i][j] = rand() % 19 - 10;
        }
    }

    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            if (A[i][j] == x) {
                cout << "mavjud" << endl;
                cout << "------------------------------" << endl;
            }
            if ((i <= j) && (A[i][j] % 2 == 1)) {
                cout << "A[" << i << "][" << j << "]=" << A[i][j] << endl;
            }
        }
    }

    return 0;
}