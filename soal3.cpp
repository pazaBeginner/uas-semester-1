/* Buatlah program C++ yang menerima input n bilangan bulat dari pengguna, menyimpannya dalam array, lalu menghitung dan menampilkan banyaknya elemen unik (elemen yang tidak sama dengan elemen lainnya). Asumsikan array tidak kosong.*/

#include <iostream>

using namespace std;
int main() {
    int n;
    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    int arr[n];
    cout << "Masukkan " << n << " bilangan bulat: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "Elemen ke-" << i + 1 << ": ";
        cin >> arr[i];
    }

    int uniqueCount = 0;
    for (int i = 0; i < n; i++) {
        bool isUnique = true;
        for (int j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            uniqueCount++;
        }
    }

    cout << "Banyaknya elemen unik: " << uniqueCount << endl;

    return 0;
}