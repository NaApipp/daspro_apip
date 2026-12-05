#include <iostream>
#include <cstdlib>
using namespace std;

int main() {

    int angka = 123;
    int digitTerakhir = abs(angka) % 10;

    // Soal 1
    cout << "Soal Digit Terakhir" << endl;
    cout << "Bilangan Integer : " << angka << endl;
    cout << "Digit Terakhir : " << digitTerakhir << endl;

    // Soal 2
    double desimal = 123.45;
    int bagianInt = (int)desimal;
    double bagianPecahan = desimal - bagianInt;

    cout << "\nSoal Ekstrak Bilangan Float" << endl;
    cout << " Bilangan Desimal : " << desimal << endl;
    cout << " Bilangan integer : " << bagianInt << endl;
    cout << " Bilangan pecahan : " << bagianPecahan << endl;
    
    return 0;
}