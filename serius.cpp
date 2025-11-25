#include <iostream>
#include <string>
using namespace std;

int main() {
    int ulang_tahun;
    int choice;
    long hasil;

    cout << "MAsukkan hari terbaik anda: \n";
    cin >> ulang_tahun;

    cout << "Pilih jenis perhitungan:\n";
    cout << "1. Faktorial\n";
    cout << "2. Fibonacci\n";
    cout << "Masukkan pilihan (1 atau 2): ";
    cin >> choice;

    switch (choice) {
        case 1: {
            hasil = 1;
            for (int i = 1; i <= ulang_tahun; ++i) {
                hasil *= i;
            }
            cout << "Faktorial dari " << ulang_tahun << " adalah: " << hasil << endl;
            break;
        }
        case 2: {
            long a = 0, b = 1, c;
            if (ulang_tahun == 0) {
                hasil = a;
            } else if (ulang_tahun == 1) {
                hasil = b;
            } else {
                for (int i = 2; i <= ulang_tahun; ++i) {
                    c = a + b;
                    a = b;
                    b = c;
                }
                hasil = b;
            }
            cout << "Fibonacci ke-" << ulang_tahun << " adalah: " << hasil << endl;
            break;
        }
        default:
            cout << "Pilihan tidak valid!" << endl;
    }
}