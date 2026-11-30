#include <iostream>
#include <cmath>
using namespace std;

void inputArray(int a[], int n){
	for (int i=0; i<n; i++)
		cin>>a[i];
}

void displayArray(int a[], int n){
	for (int i=0; i<n; i++)
		if (i==n-1)
			cout<<a[i];
		else
			cout<<a[i]<<" ";
	cout<<endl;		
}
void displayArrayReverse(int a[], int n){
	for (int i=n-1; i>=0; i--)
		if (i==0)
			cout<<a[i];
		else
			cout<<a[i]<<" ";
	cout<<endl;		
}
void displayOdd(int a[], int n){
	for (int i=0; i<n; i++)
		if (a[i]%2==1)
			if (i==n-1)
				cout<<a[i];
			else
				cout<<a[i]<<" ";
	cout<<endl;		
}
void displayEven(int a[], int n){
	for (int i=0; i<n; i++)
		if (a[i]%2==0)
			if (i==n-1)
				cout<<a[i];
			else
				cout<<a[i]<<" ";
	cout<<endl;		
}
void getMaxMin(int a[], int n){
	int max=a[0], min=a[0];
	for (int i=1; i<n; i++){
		if (a[i]>max) max = a[i];
		if (a[i]<min) min = a[i];		
	}
	cout<<max<<" "<<min<<endl;
}

bool isPerfectNumber(int n){
	int sum=0;
	bool rs=false;
	for (int i=1; i<=n/2; i++)
		if (n%i==0) sum+=i;
	if (sum==n) rs=true;
	return rs;	
}

void displayPerfectNumber(int a[], int n){
	int count=0;
	for (int i=0; i<n; i++)
		if (isPerfectNumber(a[i])){
			cout<<a[i]<<" ";
			count++;
		}
	if (count==0)
		cout<<"Not enought elements."<<endl;	
}
bool isPerfectSquare(int n){
	int x = (int)sqrt(n);
	bool rs=false;
	if (x*x == n) rs=true;
	return rs;	
}

void displayPerfectSquare(int a[], int n){
	int count=0;
	for (int i=0; i<n; i++)
		if (isPerfectSquare(a[i])){
			cout<<a[i]<<" ";
			count++;
		}
	if (count==0)
		cout<<"Not enought elements.";	
	cout<<endl;	
}
void displayAboveAverage(int a[], int n){
	int sum=0;
	for (int i=0; i<n; i++)
		sum+=a[i];
	double avg = (double)sum/n;	
	for (int i=0; i<n; i++)
		if (a[i]>avg)
			cout<<a[i]<<" ";
	cout<<endl;			
}
int main(){
	int n;
	cout<<"Input n = "; cin>>n;
	int a[n];
	inputArray(a, n);
	cout<<"OUTPUT"<<endl;
	displayArray(a, n);	
	displayArrayReverse(a, n);
	displayOdd(a, n);
	displayEven(a, n);
	getMaxMin(a, n);
	displayPerfectNumber(a, n);
	displayPerfectSquare(a, n);
	displayAboveAverage(a, n);
	return 0;
}
