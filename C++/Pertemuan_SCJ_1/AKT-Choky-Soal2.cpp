#include <iostream>
using namespace std;

int main(){
    int input;
    cout << "====Menu====" << endl;
    cout << "1. Nasi Goreng (Rp 15.000)\n2. Mie Ayam (Rp 12.000)\n3. Es Teh Manis (Rp 5.000)" << endl;
    cout << "Masukkan angka : ";
    cin >> input;
    switch(input){
        case 1 :
        cout << "Anda memilih Nasi Goreng - Harga:Rp 15.000" << endl;
        break;
        case 2 :
        cout << "Anda memilih Mie Ayam - Harga: Rp 12.000" << endl;
        break;
        case 3 :
        cout << "Anda memilih Es Teh Manis - Harga: Rp 5.000" << endl;
        break;
        default :
        cout << "Menu tidak tersedia" << endl;
    }

    return 0;
}