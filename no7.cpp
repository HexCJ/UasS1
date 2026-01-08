#include <iostream>

using namespace std;

int main(){
    int pilihan;
    float angka1, angka2, hasil;

    cout << "=== MENU OPERASI ===" << endl;
    cout << "1. Penjumlahan" << endl;
    cout << "2. Pengurangan" << endl;
    cout << "3. Perkalian" << endl;
    cout << "4. Pembagian" << endl;
    cout << "Pilih menu (1-4) : ";
    cin >> pilihan;

    cout << "Masukkan bilangan pertama : ";
    cin >> angka1;
    cout << "Masukkan bilangan kedua : ";
    cin >> angka2;

    switch(pilihan){
        case 1:
            hasil = angka1 + angka2;
            cout << "Hasil penjumlahan = " << hasil;
            break;
        case 2:
            hasil = angka1 - angka2;
            cout << "Hasil pengurangan = " << hasil;
            break;
        case 3:
            hasil = angka1 * angka2;
            cout << "Hasil perkalian = " << hasil;
            break;
        case 4:
            hasil = angka1 / angka2;
            cout << "Hasil pembagian = " << hasil;
            break;
        default:
            cout << "Pilihan tidak tersedia";
    }

    return 0;
}
