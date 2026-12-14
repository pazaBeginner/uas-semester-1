/*Buatlah program C++ yang memeriksa apakah sebuah string yang dimasukkan pengguna mengandung kata "C++". Jika ya, tampilkan pesan "Terdapat kata 'C++' pada indeks ke-X", jika tidak, tampilkan "Tidak ditemukan kata 'C++'".*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string input;

    cout << "Masukkan sebuah string: ";
    getline(cin, input);

    size_t found = input.find("C++");

    if (found != string::npos) {
        cout << "Terdapat kata 'C++' pada indeks ke-" << found << endl;
    } else {
        cout << "Tidak ditemukan kata 'C++'" << endl;
    }

    return 0;
}
