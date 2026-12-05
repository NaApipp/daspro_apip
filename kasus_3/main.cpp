#include <iostream>
using namespace std;

int main() {
    int x = 5, y = 3, hasil;

    cout << "=== (x++, y++, x--, y--) ===" << endl;
    cout << "Nilai Awal : x = " << x ;
    cout << " Dan Nilai Awal : y = " << y << endl;

    hasil = x++;
    cout << "1. x++ = " << hasil << " , x = " << x << ", y = " << y << endl; 

    hasil = y++;
    cout << "2. y++ = " << hasil << " , x = " << x << ", y = " << y << endl; 

    hasil = x--;
    cout << "3. x-- = " << hasil << " , x = " << x << ", y = " << y << endl; 

    hasil = y--;
    cout << "4. y-- = " << hasil << " , x = " << x << ", y = " << y << endl; 


    // Nilai Baru
    x = 5, y = 3;
    cout << "\n=== (++x, ++y, --x, --y) ===" << endl;
    cout << "Nilai Awal : x = " << x ;
    cout << " Dan Nilai Awal : y = " << y << endl;

    hasil = ++x;
    cout << "1. ++x = " << hasil << " , x = " << x << ", y = " << y << endl;

    hasil = ++y;
    cout << "2. ++y = " << hasil << " , x = " << x << ", y = " << y << endl;

    hasil = --x;
    cout << "3. --x = " << hasil << " , x = " << x << ", y = " << y << endl;

    hasil = --y;
    cout << "4. --y = " << hasil << " , x = " << x << ", y = " << y << endl;

    return 0;
}