/*Buatlah program C++ yang mengonversi sebuah string menjadi huruf kecil semua (lowercase) dan menampilkan hasilnya.*/

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string input;

    cout << "Masukkan sebuah string: ";
    getline(cin, input);

    // Mengonversi string menjadi huruf kecil
    transform(input.begin(), input.end(), input.begin(), ::tolower);

    cout << "String setelah dikonversi menjadi huruf kecil: " << input << endl;

    return 0;
}
