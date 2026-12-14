/** Buatlah program C++ yang meminta pengguna memasukkan n bilangan bulat, menyimpannya dalam array, kemudian menghitung dan menampilkan:
Rata-rata nilai elemen array (dengan 2 angka di belakang koma).
Semua elemen array yang nilainya lebih besar dari rata-rata.
*/

#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int n;
    double sum = 0.0;

    cout << "Masukkan jumlah elemen array: ";
    cin >> n;

    const int MaxSize = n;

    int arr[MaxSize];
    
    for (int i = 0; i < MaxSize; i++) {
        cout << "Elemen ke-" << i + 1 << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    sum = sum / MaxSize;

    cout << "Rata-rata: " << fixed << setprecision(2) << sum << endl;

    cout << "Elemen di atas rata-rata: ";

    for (int i = 0; i < MaxSize; i++) {
        if (arr[i] > sum) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
    return 0;
}