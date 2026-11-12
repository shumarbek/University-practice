// Shomuratov Umarbek | [1; 40]	Массивдаги энг катта элементни иккинчи энг катта элемент билан алмаштиринг.
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int A[10], max = 0, x = 0, y = 0;

    for(int i = 0; i < 10; i++) {
        A[i] = rand() % 40 + 1;
        cout << A[i] << " ";
    }

    for(int i = 0; i < 10; i++) {
        if(A[i] > A[max])
            max = i;
    }

    for(int i = 0; i < 10; i++) {
        if(A[i] > A[x] && i != max)
            x = i;
    }

    y = A[max];
    A[max] = A[x];
    A[x] = y;

    cout << endl;
    for(int i = 0; i < 10; i++)
        cout << A[i] << " ";

    return 0;
}

