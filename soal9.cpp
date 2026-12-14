/*Buatlah program C++ yang meminta pengguna memasukkan dua bilangan dalam bentuk string, kemudian mengonversinya menjadi integer, menjumlahkannya, dan menampilkan hasil penjumlahan.*/

#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main() {
    string input1, input2;
    int num1, num2, sum;

    cout << "Masukkan bilangan pertama: ";
    getline(cin, input1);
    cout << "Masukkan bilangan kedua: ";
    getline(cin, input2);

    // Mengonversi string menjadi integer
    stringstream ss1(input1);
    stringstream ss2(input2);
    ss1 >> num1;
    ss2 >> num2;

    // Menjumlahkan dua bilangan
    sum = num1 + num2;

    // Menampilkan hasil penjumlahan
    cout << "Hasil penjumlahan: " << sum << endl;

    return 0;
}
