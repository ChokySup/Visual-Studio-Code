#include <iostream>
using namespace std;

unsigned long long factorial(long long x){
if(x > 1)return x * factorial(x - 1);
else return x;
}
void faktorial(long long x){
while(x >= 1){
	cout << x; 
	--x;
	if(x == 0) break;
cout << " * ";
}
}

int main(){
cout << "Hello World" << endl;
long long a;
cin >> a;
cout << a << "! = ";
faktorial(a);
cout << " = " << factorial(a) << endl;
return 0;
}
