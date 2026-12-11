#include <iostream>
using namespace std;

long long factorial(int n){
	if (n==0) return 1;
	return n*factorial(n-1);
}

long long fibonacii(int n){
	if (n<2) return n;
	return fibonacii(n-1)+fibonacii(n-2);
}

int main(){
	int n;
	cin>>n;
	cout<<n<<"! = "<<factorial(n)<<endl;
	for (int i=0; i<n; i++)
		cout<<fibonacii(i)<<" ";
	
	return 0;
}
