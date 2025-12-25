#include<iostream>
using namespace std;
int fib(int n){
	if(n<=1)
		return n;
		return fib(n-1)+fib(n-2);

}
int main(){
	int n;
	cout<<"what number do u need its fibonacci";
	cin>> n;
	cout<<fib(n)<<endl;
	return 0;
	}
