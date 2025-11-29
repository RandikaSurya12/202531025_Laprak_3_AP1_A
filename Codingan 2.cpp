#include <iostream>
using namespace std;

int main() {
    int umur;

    cout << "Masukkan umur peserta: ";
    cin >> umur;

    if (umur < 10) {
        cout << "Level peralatan: Starter Kit" << endl;
    } else {
        if (umur <= 15) {
            cout << "Level peralatan: Basic Gear" << endl;
        } else {
            if (umur <= 20) {
                cout << "Level peralatan: Pro Gear" << endl;
            } else {
                cout << "Level peralatan: Expert Gear" << endl;
            }
        }
    }

    return 0;
}


