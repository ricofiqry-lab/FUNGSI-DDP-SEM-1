#include <iostream>
using namespace std;

int fak (int n);

int main(){
	int n=6;
	cout<<"hasil nilai faktorial n adalah = "<<fak(n)<<endl;
	return 0;
}
int fak(int n){
	if(n==0)
	return 1;
	else 
	return n*fak(n-1);
	
	
}

