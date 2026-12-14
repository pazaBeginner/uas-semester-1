/* Buatlah program C++ yang menggunakan algoritma Linear Search untuk mencari sebuah nilai dalam array. Program harus meminta pengguna memasukkan 5 elemen array, kemudian meminta nilai yang ingin dicari. Jika nilai ditemukan, tampilkan pesan "Nilai [nilai] pertamakali ditemukan pada indeks ke-[indeks]". Jika tidak ditemukan, tampilkan "Nilai [nilai] tidak ditemukan". Selain itu, program juga harus menampilkan jumlah kemunculan nilai tersebut dalam array. */

#include <iostream>

using namespace std;

int main()
{
    const int SIZE = 5;

    int data[SIZE];
    int nilai;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Masukkan elemen ke-" << i + 1 << ": ";
        cin >> data[i];
    }

    cout << "Masukkan nilai yang ingin dicari: ";
    cin >> nilai;

    int indeksPertama = -1;
    int jumlahKemunculan = 0;

    for (int i = 0; i < SIZE; i++)
    {
        if (data[i] == nilai)
        {
            if (indeksPertama == -1)
            {
                indeksPertama = i;
            }
            jumlahKemunculan++;
        }
    }

    if (indeksPertama != -1)
    {
        cout << "Nilai " << nilai << " pertamakali ditemukan pada indeks ke-"
             << indeksPertama << endl;
    }
    else
    {
        cout << "Nilai " << nilai << " tidak ditemukan" << endl;
    }

    cout << "Jumlah kemunculan nilai " << nilai << " dalam array: "
         << jumlahKemunculan << endl;

    return 0;
}