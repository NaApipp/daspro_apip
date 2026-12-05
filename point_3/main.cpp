#include <iostream>
using namespace std;

int main() {
    int angka = 1;
    for (int i =0; i <3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << angka << " ";
            angka++;
        }
        cout << endl;
    }

    return 0;
}