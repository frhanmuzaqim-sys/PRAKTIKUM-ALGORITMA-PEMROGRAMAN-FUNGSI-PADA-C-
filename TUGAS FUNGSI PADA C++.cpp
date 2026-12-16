#include <iostream>
using namespace std;

const double PI = 3.14159;

// Fungsi untuk menghitung luas lingkaran
double luas(double r) {
    return PI * r * r;
}

// Fungsi untuk menghitung keliling lingkaran
double keliling(double r) {
    return 2 * PI * r;
}

int main() {
    double jariJari;

    cout << "Masukkan jari-jari lingkaran: ";
    cin >> jariJari;

    cout << "Luas lingkaran     = " << luas(jariJari) << endl;
    cout << "Keliling lingkaran = " << keliling(jariJari) << endl;

    return 0;
}
