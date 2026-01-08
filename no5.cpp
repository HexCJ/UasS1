#include <iostream>

using namespace std;

int main(){
    int nilai[5];
    int total = 0;
    float rata_rata;

    for(int i = 0; i < 5; i++){
        cout << "Masukkan nilai mahasiswa ke-" << i+1 << " : ";
        cin >> nilai[i];
        total = total + nilai[i];
    }

    rata_rata = total / 5.0;
    cout << endl;
    cout << "Nilai mahasiswa :" << endl;

    for(int i = 0; i < 5; i++){
        cout << "Nilai ke-" << i+1 << " = " << nilai[i] << endl;
    }

    cout << "Rata-rata nilai = " << rata_rata << endl;

    return 0;
}
