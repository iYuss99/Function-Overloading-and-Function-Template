#include <iostream>
using namespace std;

//ENUM OPERASI
enum Operation {
    TAMBAH = 1,
    KURANG,
    KALI,
    BAGI
};

//FUNCTION calculate()
//2 angka
template <typename T>
T calculate(T a, T b, Operation op) {
    switch (op) {
        case TAMBAH: return a + b;
        case KURANG: return a - b;
        case KALI:   return a * b;
        case BAGI:
            if (b == 0) {
                cout << "Error: Pembagian nol!" << endl;
                return 0;
            }
            return a / b;
        default:
            return 0;
    }
}

//3 angka
template <typename T>
T calculate(T a, T b, T c, Operation op) {
    switch (op) {
        case TAMBAH: return a + b + c;
        case KURANG: return a - b - c;
        case KALI:   return a * b * c;
        case BAGI:
            if (b == 0 || c == 0) {
                cout << "Error: Pembagian nol!" << endl;
                return 0;
            }
            return a / b / c;
        default:
            return 0;
    }
}

//main program
int main() {
    int pilihan, jumlah;

    cout << "===== Kalkulator =====" << endl;
    cout << "1. Tambah\n2. Kurang\n3. Kali\n4. Bagi" << endl;
    cout << "Pilih operasi: ";
    cin >> pilihan;

    //validasi pilihan
    if (pilihan < 1 || pilihan > 4) {
        cout << "Pilihan tidak valid!" << endl;
        return 0;
    }

    cout << "Jumlah angka (2 atau 3): ";
    cin >> jumlah;

    //validasi jumlah
    if (jumlah != 2 && jumlah != 3) {
        cout << "Jumlah harus 2 atau 3!" << endl;
        return 0;
    }

    Operation op = (Operation)pilihan;

    if (jumlah == 2) {
        double a, b;
        cout << "Masukkan 2 angka: ";
        cin >> a >> b;

        cout << "Hasil: " << calculate(a, b, op) << endl;

    } else {
        double a, b, c;
        cout << "Masukkan 3 angka: ";
        cin >> a >> b >> c;

        cout << "Hasil: " << calculate(a, b, c, op) << endl;
    }

    return 0;
}