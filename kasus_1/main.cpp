#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Input Number: ";
    cin >> number;

    if (number == 0) {
        cout << "0 Is a zero number" << endl;
    } else {
        if (number > 0 ) {
            cout << number << " Is a positive  number" << endl;
        } else {
            cout << number << " is a negative number" << endl;
        }
        if ( number % 2 == 0) {
            cout << "also even number" << endl;
        } else {
            cout << "also odd number" << endl;
        }
    }

    return 0;
}