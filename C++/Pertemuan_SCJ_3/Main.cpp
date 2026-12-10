#include <iostream>
#include "luas.h"
using namespace std;

int harga(int ayam){
    if(ayam < 10) return 100000 * ayam;
    else if (ayam <= 50) return 75000 * ayam;
    else return 50000 * ayam;
}

int jantan[4] = {0,10,50,60};
int betina[4] = {7,80,9,40};

int main(){

    for(int i = 0; i < 4 ; i++){
    int biaya = 0;
    biaya += (harga(jantan[i]) + harga(betina[i]));

    cout << "Biaya pada hari-" << i << " : " << biaya << endl;
}


return 0;
}
