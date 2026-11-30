#include <iostream>
#include <cmath>
#include <algorithm>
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

//Sort the array in ascending order
void sortAsc(int a[], int n){
	for (int i=0; i<n-1; i++)
		for (int j=n-1; j>i; j--)
			if (a[j-1] > a[j]){
				int tmp=a[j];
				a[j]=a[j-1];
				a[j-1]=tmp;
			}
}
//Sort the array in descending order
void sortDesc(int a[], int n){
	for (int i=0; i<n-1; i++)
		for (int j=n-1; j>i; j--)
			if (a[j-1] < a[j]){
				int tmp=a[j];
				a[j]=a[j-1];
				a[j-1]=tmp;
			}
}

//Sort the array in ascending order from pos1 to pos2
//Keep the remain unchange
void sortInRangeAsc(int a[], int n, int pos1, int pos2){
	if (pos1>pos2){
		int tmp=pos1;
		pos1=pos2; pos2=tmp;
	}
	for (int i=pos1; i<pos2; i++)
		for (int j=pos2; j>i; j--)
			if (a[j-1] > a[j]){
				int tmp=a[j];
				a[j]=a[j-1];
				a[j-1]=tmp;
			}
}

int getMax(int a[], int n){
	int max=a[0];
	for (int i=1; i<n; i++)
		if (a[i]>max) max = a[i];
	return max;	
}
int getMin(int a[], int n){
	int min=a[0];
	for (int i=1; i<n; i++)
		if (a[i]<min) min = a[i];
	return min;	
}
//Return the position first found x
//Return -1 in case find not found
int getFirstPos(int a[], int n, int x){
	int pos=-1;
	for (int i=0; i<n; i++)
		if (a[i]==x){
			pos=i; break;
		}
	return pos;	
}
int main(){
	int n;
	cout<<"Input n = "; cin>>n;
	int a[n];
	inputArray(a, n);
	cout<<"OUTPUT"<<endl;
	displayArray(a, n);	
//	sort(a, a+n);
//	sortAsc(a, n);
//	displayArray(a, n);	
//	sortDesc(a, n);
//	displayArray(a, n);	
	sortInRangeAsc(a, n, getFirstPos(a, n, getMin(a, n)), getFirstPos(a, n, getMax(a, n)));
	displayArray(a, n);	
	return 0;
}
