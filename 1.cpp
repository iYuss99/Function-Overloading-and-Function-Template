#include <iostream>
using namespace std;

template<typename T>
T getMax(T a, T b) {
    return (a>b) ? a : b;
}

int main() {
     cout << getMax('a', 'a') << endl;
     cout << getMax(3, 2) << endl;
     cout << getMax(3.5, 2.5) << endl;

     return 0;
}