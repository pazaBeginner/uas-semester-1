/*Buatlah program C++ yang mengimplementasikan Bubble Sort dengan tambahan fitur untuk menghitung jumlah pertukaran (swap) yang terjadi selama proses pengurutan. Program harus menampilkan array sebelum diurutkan, setelah diurutkan, dan total jumlah pertukaran yang dilakukan.*/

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

    int swapCount = 0; // Variabel untuk menghitung jumlah pertukaran

    // Implementasi Bubble Sort
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Tukar elemen jika elemen saat ini lebih besar dari elemen berikutnya
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapCount++; // Increment jumlah pertukaran
            }
        }
    }

    cout << "Array setelah diurutkan (ascending): ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Total jumlah pertukaran yang dilakukan: " << swapCount << endl;

    return 0;
}