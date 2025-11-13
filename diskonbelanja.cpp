#include <iostream>
using namespace std;

int main() {
    double totalBelanja, diskon = 0, totalBayar;

    cout << "=== PROGRAM DISKON BELANJA ===\n";
    cout << "Masukkan total belanja: Rp.";
    cin >> totalBelanja;

    if (totalBelanja >= 500000) {
        diskon = 0.20;
    } else if (totalBelanja >= 300000) {
        diskon = 0.10;
    } else if (totalBelanja >= 100000) {
        diskon = 0.05;
    } else {
        diskon = 0.0;
    }

    totalBayar = totalBelanja - (totalBelanja * diskon);

    cout << "\n=== RINCIAN PEMBAYARAN ===\n";
    cout << "Total Belanja : Rp " << totalBelanja << endl;
    cout << "Diskon " << diskon * 100 << "% : Rp " << totalBelanja * diskon << endl;
    cout << "Total Bayar   : Rp " << totalBayar << endl;

    return 0;
}
