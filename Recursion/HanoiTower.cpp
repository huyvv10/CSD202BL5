#include <iostream>
using namespace std;

void HaNoiTower(int n, char S, char D, char tmp){
	if (n<1) return;
	if (n==1)
		cout<<"Move disk "<<n<<" from "<<S<<" to "<<D<<endl;
	else {
		HaNoiTower(n-1, S, tmp, D);
		cout<<"Move disk "<<n<<" from "<<S<<" to "<<D<<endl;
		HaNoiTower(n-1, tmp, D, S);		
	}	
}
int main(){
	int n;
	cin>>n;
	HaNoiTower(n, 'A', 'C', 'B');
	return 0;
}
