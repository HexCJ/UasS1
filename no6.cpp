#include <iostream>

using namespace std;

int main(){
    int nilai;

    cout << "Masukkan nilai akhir mahasiswa : ";
    cin >> nilai;

    if(nilai >= 85){
        cout << "Grade A";
    }else{
        if(nilai >= 75){
            cout << "Grade B";
        }else{
            if(nilai >= 65){
                cout << "Grade C";
            }else{
                cout << "Grade D";
            }
        }
    }

    return 0;
}
