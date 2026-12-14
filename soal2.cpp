/* Buatlah program C++ yang menerima input 8 bilangan bulat dari pengguna, menyimpannya dalam array, lalu menampilkan bilangan genap terbesar dalam array tersebut. Jika tidak ada bilangan genap, tampilkan pesan "Tidak ada bilangan genap". */

#include <iostream>

using namespace std;

int cekBilanganTerbesar(int arr[], int n)
{
    int terbesar = -1; // Inisialisasi dengan -1 untuk menandakan tidak ada bilangan genap
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > terbesar)
        {
            terbesar = arr[i];
        }
    }

    return terbesar;
}

int cekGenap(int arr[], int n)
{
    int genap[n];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            genap[i] = arr[i];
        }
        else
        {
            genap[i] = -1; // Tandai bilangan ganjil dengan -1
        }
    }

    int bilanganTerbesar = cekBilanganTerbesar(genap, n);

    return bilanganTerbesar;
}

int main()
{

    int arr[8];

    cout << "Masukkan 8 bilangan bulat: " << endl;
    for (int i = 0; i < 8; i++)
    {
        cout << "Bilangan ke-" << i + 1 << ": ";
        cin >> arr[i];
    }

    int hasil = cekGenap(arr, 8);

    if (hasil == -1)
    {
        cout << "Tidak ada bilangan genap" << endl;
    }
    else
    {
        cout << "Bilangan genap terbesar: " << hasil << endl;
    }

    return 0;
}
