#include <iostream>
using namespace std;

int faktorial(int n);

int main() {
    int n = 6; 
    cout << "Nilai factorial " << n << " adalah = " << faktorial(n) << endl;
    return 0;
}

int faktorial(int n) {
    int kali = 1;
    for (int i = n; i > 1; --i) {
        kali = kali * i;
    }
    return kali;
}

