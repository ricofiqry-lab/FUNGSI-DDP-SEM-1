#include <iostream>
using namespace std;

int hitLuas(int p, int l){
	int Luas = p*l;
	return Luas;
}

int main (){
	int luas,p,l,kell;
	p=5; l=3;
	kell=2*(p+l);
	
	luas = hitLuas(p,l);
	cout<<"Luas = "<<luas<<endl;
	cout<<"Keliling = "<<kell;
}
