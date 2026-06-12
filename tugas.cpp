#include <iostream>
using namespace std;

// ==============================
// TEMPLATE FUNCTION ➜ Penjumlahan
// ==============================
template <typename T>
T add(T a, T b) {
    return a + b;
}

// ==============================
// TEMPLATE FUNCTION ➜ Calculate
// ==============================
template <typename T>
T calculate(T a, T b) {
    return a - b; // default: pengurangan 2 bilangan
}

template <typename T>
T calculate(T a, T b, T c) {
    return a - b - c; // pengurangan 3 bilangan
}

// Overload khusus perkalian
template <typename T>
T multiply(T a, T b) {
    return a * b;
}

// Overload khusus pembagian
template <typename T>
T divide(T a, T b) {
    if (b == 0) {
        cout << "Error: Pembagian dengan nol!" << endl;
        return 0;
    }
    return a / b;
}

// ==============================
// ENUM ➜ Pilihan operasi
// ==============================
enum Operation {
    TAMBAH = 1,
    KURANG,
    KALI,
    BAGI
};

// ==============================
// MAIN PROGRAM
// ==============================
int main() {
    int pilihan;
    cout << "===== Kalkulator Sederhana =====" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Pilih operasi: ";
    cin >> pilihan;

    switch (pilihan) {
        case TAMBAH: {
            double a, b;
            cout << "Masukkan 2 angka: ";
            cin >> a >> b;
            cout << "Hasil: " << add(a, b) << endl;
            break;
        }

        case KURANG: {
            int mode;
            cout << "1. Dua bilangan\n2. Tiga bilangan\nPilih: ";
            cin >> mode;

            if (mode == 1) {
                double a, b;
                cout << "Masukkan 2 angka: ";
                cin >> a >> b;
                cout << "Hasil: " << calculate(a, b) << endl;
            } else {
                double a, b, c;
                cout << "Masukkan 3 angka: ";
                cin >> a >> b >> c;
                cout << "Hasil: " << calculate(a, b, c) << endl;
            }
            break;
        }

        case KALI: {
            double a, b;
            cout << "Masukkan 2 angka: ";
            cin >> a >> b;
            cout << "Hasil: " << multiply(a, b) << endl;
            break;
        }

        case BAGI: {
            double a, b;
            cout << "Masukkan 2 angka: ";
            cin >> a >> b;
            cout << "Hasil: " << divide(a, b) << endl;
            break;
        }

        default:
            cout << "Pilihan tidak valid!" << endl;
    }

    return 0;
}