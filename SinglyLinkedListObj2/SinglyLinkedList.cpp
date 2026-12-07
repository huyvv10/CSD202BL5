#include "Car.h"
#include "Node.h"
#include "SinglyLinkedList.h"
#include <iostream>
#include <string>

SinglyLinkedList::SinglyLinkedList(): head(nullptr), tail(nullptr) {}

SinglyLinkedList::~SinglyLinkedList() {
	Node* cur=head;
	while (cur!=nullptr) {
		Node* p=cur;
		cur=cur->next;
		delete p;
	}
};
bool SinglyLinkedList::isEmpty() {
	return head==nullptr;
}

//Do nothing if the first character of name is 'x' case insensitivity
//Add a new car to the beginning of the list otherwise
void SinglyLinkedList::addFirst(int xId,const std::string& xName, double xPrice) {
	if (xName[0]=='x' || xName[0]=='X') return;
	Car x(xId, xName, xPrice);
	Node* newNode = new Node(x);
	if (isEmpty()) {
		head=tail=newNode;
	} else {
		newNode->next=head;
		head=newNode;
	}
}

//Do nothing if car's name including character 'x' case insensitive
//Add a new car to the last of the list otherwise
void SinglyLinkedList::addLast(int xId,const std::string& xName, double xPrice) {
	if (xName.find('x')!=std::string::npos || xName.find('X')!=std::string::npos) return;
	Car x(xId, xName, xPrice);
	Node* newNode = new Node(x);
	if (isEmpty()) {
		head=tail=newNode;
	} else {
		tail->next=newNode;
		tail=newNode;
	}
}

void SinglyLinkedList::display() {
	Node* cur=head;
	while (cur!=nullptr) {
		cur->info.showCar();
		cur=cur->next;
	}
	std::cout<<std::endl;
}

//Display the car list with price in the range [p1, p2]
void SinglyLinkedList::displayByPrice(double p1, double p2) {
	Node* cur=head;
	while (cur!=nullptr) {
		if (cur->info.price>=p1 && cur->info.price<=p2)
			cur->info.showCar();
		cur=cur->next;
	}
	std::cout<<std::endl;
}

int SinglyLinkedList::countNodes(){
	int count=0;
	Node* cur=head;
	while (cur!=nullptr){
		count++;
		cur=cur->next;
	}
	return count;
}