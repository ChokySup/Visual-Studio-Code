#include <iostream>
using namespace std;

int luasPersegi(int panjang){
    return panjang * panjang;
}
int main(){
    int panjang;

    cout << "======HITUNG LUAS PERSEGI======" << endl;
    cout << "Masukkan panjang Persegi : ";
    cin >> panjang;
    

    cout << "Luas Persegi = " << luasPersegi(panjang) << " cm" << endl;

    return 0;
}