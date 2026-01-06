#include <iostream>
#include <math.h>     // Header math.h

using namespace std;

int main() {
    int pilih;
    double a, b, hasil;

    cout << "=== Program Kalkulator Sederhana ===\n";
    cout << "1. Penjumlahan\n";
    cout << "2. Pengurangan\n";
    cout << "3. Perkalian\n";
    cout << "4. Pembagian\n";
    cout << "5. Perpangkatan\n";
    cout << "6. Akar Pangkat (akar kuadrat)\n";
    cout << "Pilih operasi (1-6): ";
    cin >> pilih;

    switch(pilih) {
        case 1:
            cout << "Masukkan angka pertama: ";
            cin >> a;
            cout << "Masukkan angka kedua: ";
            cin >> b;
            hasil = a + b;
            cout << "Hasil: " << hasil << endl;
            break;

        case 2:
            cout << "Masukkan angka pertama: ";
            cin >> a;
            cout << "Masukkan angka kedua: ";
            cin >> b;
            hasil = a - b;
            cout << "Hasil: " << hasil << endl;
            break;

        case 3:
            cout << "Masukkan angka pertama: ";
            cin >> a;
            cout << "Masukkan angka kedua: ";
            cin >> b;
            hasil = a * b;
            cout << "Hasil: " << hasil << endl;
            break;

        case 4:
            cout << "Masukkan angka pertama: ";
            cin >> a;
            cout << "Masukkan angka kedua: ";
            cin >> b;
            if(b != 0) {
                hasil = a / b;
                cout << "Hasil: " << hasil << endl;
            } else {
                cout << "Error: Pembagi tidak boleh nol!" << endl;
            }
            break;

        case 5:
            cout << "Masukkan basis (angka): ";
            cin >> a;
            cout << "Masukkan pangkat: ";
            cin >> b;
            hasil = pow(a, b);   // Fungsi dari math.h
            cout << "Hasil: " << hasil << endl;
            break;

        case 6:
            cout << "Masukkan angka: ";
            cin >> a;
            hasil = sqrt(a);     // Fungsi akar dari math.h
            cout << "Hasil: " << hasil << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}

