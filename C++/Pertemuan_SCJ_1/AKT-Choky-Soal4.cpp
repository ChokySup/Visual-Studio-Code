#include <iostream>
using namespace std;

int main(){
    int bulan;
    cout << "Masukkan Bulan : ";
    cin >> bulan;

    switch(bulan){
        case 1:
        case 3:
        case 5: 
        case 7:
        case 8:
        case 10:
        case 12:
        cout << "Jumlah Hari : 31 Hari" << endl;
        break;
        case 4:
        case 6:
        case 9:
        case 11:
        cout << "Jumlah Hari : 30 Hari" << endl;
        break;
        case 2 :
        cout << "Jumlah Hari : 28 Hari" << endl;
        break;
        default : 
        cout << "Tidak ada bulan tersebut" << endl;
    }
    return 0;
}