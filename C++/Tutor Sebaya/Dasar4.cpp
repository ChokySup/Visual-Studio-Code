#include <iostream>
using namespace std;

int main(){


    cout << "========WHILE LOOP========" << endl;

    int i = 1;

    while(i <= 10){ // melakukan pengecekan, apakah i <= 10?
        
        cout << i << endl;
        i++; // Nilai i ditambah 1
    }


    cout << "========FOR LOOP========" << endl;
    for(int i = 1; i <= 10; i++){
        cout << i << endl;
    }

    return 0;
}