// #include <iostream>
// using namespace std;

// int main() {
//     int N, i = 2, count = 0;

//     cout << "N = ";
//     cin >> N;

//     while (i < N) {
//         if (N % i == 0) {
//             count++;
//         }
//         i++;
//     }

//     if (count == 0) {
//         cout << "Tub son" << endl;
//     }
//     else {
//         cout << "Murakkab son" << endl;
//     }

//     cout << "Bo'luvchilari soni: " << count;

//     return 0;
// }


#include <iostream>
using namespace std;

int main() {
    int N, i = 2, count = 0;

    cout << "N = ";
    cin >> N;

    if (i < N) {
        do {
            if (N % i == 0) {
                count++;
            }
            i++;
        } while (i < N);

        if (count == 0) {
            cout << "Tub son" << endl;
        }
        else {
            cout << "Murakkab son" << endl;
        }
    }

    cout << "Bo'luvchilari soni: " << count;

    return 0;
}