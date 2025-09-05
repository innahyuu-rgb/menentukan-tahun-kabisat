//
// Created by Inna wahyu fatikah on 02/09/2025.
//
#include <iostream>
using namespace std;

bool benarkabisat(int tahun) {
    return (tahun %4 == 0 && tahun %100 != 0) || (tahun %400 == 0);
}

int main () {
    int tahun;
    cout << "masukan tahun :";
    cin >> tahun;

    if (benarkabisat(tahun)) {
        cout << tahun << " adalah tahun kabisat. " << endl;
    }
    else {
        cout << tahun << " bukan tahun kabisat. " << endl;
    }
    return 0;
}

