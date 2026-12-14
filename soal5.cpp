/*Buatlah program C++ yang mengimplementasikan algoritma Bubble Sort untuk mengurutkan array integer. Program harus meminta pengguna memasukkan 6 elemen array, kemudian menampilkan array sebelum diurutkan dan setelah diurutkan dalam urutan ascending (dari terkecil ke terbesar).*/

#include <iostream>

using namespace std; 

int main() {
    const int SIZE = 6;
    int arr[SIZE];

    cout << "Masukkan 6 elemen array: " << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Elemen ke-" << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << "Array sebelum diurutkan: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Implementasi Bubble Sort
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Tukar elemen jika elemen saat ini lebih besar dari elemen berikutnya
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Array setelah diurutkan (ascending): ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}