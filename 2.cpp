#include <iostream>
using namespace std;

void display(int& x) {
    cout << "Non-Const parameter : " << x << endl;
}

void display(const int& x) {
    cout << "Const Parameter : " << x << endl;
}

int main () {
    int a = 5;   // ubah dari literal ke variabel
    display(a);
    return 0;
}