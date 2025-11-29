#include <iostream>
using namespace std;

int main() {
    int pilihanAlat, durasi, tarifPer15Menit = 0, totalBiaya = 0;

    cout << "Pilih jenis alat (1-4):\n";
    cout << "1. Dumbbell\n";
    cout << "2. Treadmill\n";
    cout << "3. Barbell\n";
    cout << "4. Static Bike\n";
    cout << "Masukkan pilihan alat: ";
    cin >> pilihanAlat;

    cout << "Masukkan durasi pemakaian (dalam menit): ";
    cin >> durasi;

    switch (pilihanAlat) {
        case 1:
            tarifPer15Menit = 5000;
            break;
        case 2:
            tarifPer15Menit = 10000;
            break;
        case 3:
            tarifPer15Menit = 8000;
            break;
        case 4:
            tarifPer15Menit = 7000;
            break;
        default:
            cout << "Pilihan alat tidak valid." << endl;
            return 0;
    }

    int jumlahInterval = durasi / 15;
    for (int i = 0; i < jumlahInterval; i++) {
        totalBiaya += tarifPer15Menit;
    }

    cout << "Total biaya sewa: Rp " << totalBiaya << endl;

    return 0;
}

