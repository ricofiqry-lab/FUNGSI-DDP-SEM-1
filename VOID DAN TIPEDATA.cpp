#include <iostream>
using namespace std;

void jumlahTanpaReturn(int awal, int akhir) {
    int jumlah = 0;
    for(int i = awal; i <= akhir; i++) {
        jumlah += i;
    }
    cout << "Hasil (fungsi tanpa return): " << jumlah << endl;
}
int jumlahDenganReturn(int awal, int akhir) {
    int jumlah = 0;
    for(int i = awal; i <= akhir; i++) {
        jumlah += i;
    }
    return jumlah;
}

int main() {
    int a, b;

    cout << "Masukkan nilai awal: ";
    cin >> a;
    cout << "Masukkan nilai akhir: ";
    cin >> b;

    jumlahTanpaReturn(a, b);

    int hasil = jumlahDenganReturn(a, b);
    cout << "Hasil (fungsi dengan return): " << hasil << endl;

    return 0;
}

