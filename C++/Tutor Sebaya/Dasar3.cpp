#include <iostream>
using namespace std;

int main(){
    int x, y;
    char op;

    cout << "Masukkan nilai x : " ;
    cin >> x;
    cout << "Masukkan nilai y : " ;
    cin >> y;
    cout << "Masukkan operator [+ ; - ; / ; *] : " ;
    cin >> op;

    switch(op){
        case '+' : 
        cout << x + y << endl;
        break;
        case '-' :
        cout << x - y << endl;
        break;
        case '*' :
        cout << x * y << endl;
        break;
        case '/' :
        cout << (double)x / y << endl;
        break;
    }
    

    return 0;
}