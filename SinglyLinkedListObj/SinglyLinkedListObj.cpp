#include <iostream>
#include <string>
using namespace std;

class Car{
	public:
		int id;
		string name;
		double price;	
		Car(): id(0), name(""), price(0.0){}
		Car(int _id,const string& _name, double _price) : 
			id(_id), name(_name), price(_price){}
		void showCar(){
			cout<<"("<<id<<","<<name<<","<<price<<")";
		}	
};

class Node{
	public:
		Car info;
		Node* next;
		Node(Car x) : info(x), next(nullptr){}	
};

class SinglyLinkedListObj{
	public:
		Node *head, *tail;
		SinglyLinkedListObj(): head(nullptr), tail(nullptr){}
		~SinglyLinkedListObj(){
			Node* cur=head;
			while (cur!=nullptr){
				Node* p=cur;
				cur=cur->next;
				delete p;
			}
		};
		bool isEmpty(){
			return head==nullptr;
		}
		
		//Do nothing if the first character of name is 'x' case insensitivity
		//Add a new car to the beginning of the list otherwise
		void addFirst(int xId,const string& xName, double xPrice){
			if (xName[0]=='x' || xName[0]=='X') return;
			Car x(xId, xName, xPrice);
			Node* newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				newNode->next=head;
				head=newNode;
			}
		}
		
		//Do nothing if car's name including character 'x' case insensitive
		//Add a new car to the last of the list otherwise
		void addLast(int xId,const string& xName, double xPrice){
			if (xName.find('x')!=string::npos || xName.find('X')!=string::npos) return;
			Car x(xId, xName, xPrice);
			Node* newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				tail->next=newNode;
				tail=newNode;
			}		
		}
		
		void display(){
			Node* cur=head;
			while (cur!=nullptr){
				cur->info.showCar();
				cur=cur->next;
			}
			cout<<endl;
		}
		
		//Display the car list with price in the range [p1, p2]
		void displayByPrice(double p1, double p2){
			Node* cur=head;
			while (cur!=nullptr){
				if (cur->info.price>=p1 && cur->info.price<=p2)
					cur->info.showCar();
				cur=cur->next;
			}
			cout<<endl;			
		}
};
int main(){
	SinglyLinkedListObj myList;
	myList.addFirst(1, "Kia morning", 22000);
	myList.addFirst(2, "Vinfast VF7", 32000.5);
	myList.addFirst(3, "Toyota Camry", 55000.7);
	myList.addFirst(4, "X-Fourd", 35000.6);
	myList.addFirst(5, "Maybach", 652000);
	myList.display();
	myList.addLast(6, "Huyndai Sorento", 32000.7);
	myList.addLast(7, "Mazda CX5", 31000.8);
	myList.addLast(8, "Phantom Ghost", 520000.8);
	myList.addLast(9, "Ford Escape", 45000.3);
	myList.display();
	cout<<"Display car by price in the range"<<endl;
	double p1, p2;
	cout<<"Input 1st price: "; cin>>p1;
	cout<<"Input 2nd price: "; cin>>p2;
	myList.displayByPrice(p1, p2);
	
	return 0;
}
