#include <iostream>
#include "SinglyLinkedList.h"
using namespace std;

int main(){
	SinglyLinkedList myList;
	myList.addFirst(1, "Kia morning", 22000);
	myList.addFirst(2, "Vinfast VF7", 32000.5);
	myList.addFirst(3, "Toyota Camry", 55000.7);
	myList.addFirst(4, "X-Fourd", 35000.6);
	myList.addFirst(5, "Maybach", 652000);
	myList.display();
	myList.addLast(6, "Huyndai Sorento", 32000.8);
	myList.addLast(7, "Mazda CX5", 31000.8);
	myList.addLast(8, "Phantom Ghost", 520000.8);
	myList.addLast(9, "Ford Escape", 45000.3);
	myList.display();
//	cout<<"Display car by price in the range"<<endl;
//	double p1, p2;
//	cout<<"Input 1st price: "; cin>>p1;
//	cout<<"Input 2nd price: "; cin>>p2;
//	myList.displayByPrice(p1, p2);
	cout<<"Number of cars: "<<myList.countNode()<<endl;
	cout<<"The average price of all cars: "<<myList.avgPrice()<<endl;
	cout<<"Modify price of all cars whose prices are greater than average price"<<endl;
	myList.modifyPriceUnderAverage(); myList.display();
	cout<<"Move the car whose price is the most expensive car to the last."<<endl;
	myList.moveToLast(); myList.display();
	return 0;
}