#include <iostream>
using namespace std;


int main(){
    int baris, kolom;
    cin >> baris >> kolom;
    int arr[baris][kolom], tbaris[baris], tkolom[kolom];

    for(int i = 0; i < baris; i++){
        for(int j = 0; j < kolom; j++){
            cin >> arr[i][j];
        }
    }

    for(int i = 0; i < baris; i++){
        for(int j = 0; j < kolom; j++){
            tbaris[i] = arr[i][j];
        }
    }


    return 0;
}
