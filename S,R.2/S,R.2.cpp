#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    int a[15], mn = 100, mx = 0, in = 0, ix = 0;

    cout << "Massiv: ";
    for (int i = 0; i < 15; i++) {
        a[i] = rand() % 100;
        cout << a[i] << " ";
        if (a[i] < mn) { mn = a[i]; in = i; }
        if (a[i] > mx) { mx = a[i]; ix = i; }
    }
    cout << "\nMin: " << mn << ", index min: " << in << "\n";
    cout << "Max: " << mx << ", index max: " << ix << "\n";
}