#include <iostream>
using namespace std;

int main () {
    int x = 5, y = 3;

    cout << "Asumsi Nilai x = 5 dan y = 3" << endl;
    cout << "============================" << endl;

    // Spoal NO 1
    x += 1;
    cout << "1. x+=1  : X = " << x << ", y = " << y << endl;


    // Soal NO 2
    x += y;
    cout << "2. x+=y : X = " << x << ", y= " << y << endl;

    // Soal NO 3
    y -= 1;
    cout << "3. y-= 1 : X = " << x << ", y = " << y << endl;

    // Soal NO 4
    y  -= x;
    cout << "4.  y -= x : x = " << x << ", y = " << y << endl;

    // Soal NO 5
    x *= y + 1;
    cout << "5. x *= y + 1 : x = " << x << ", y = " << y << endl;

    // Soal NO 6
    y /= 3;
    cout << "6. y /= 3 : x = " << x << ", y = " << y << endl;

    return 0;
}