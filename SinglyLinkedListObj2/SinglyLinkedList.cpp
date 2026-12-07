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
}

bool SinglyLinkedList::isEmpty() {
	return head==nullptr;
}

//Do nothing if the first character of name is 'x' case insensitivity
//Add a new car to the beginning of the list otherwise
void SinglyLinkedList::addFirst(int xId,const std::string& xName, double xPrice) {
	if (!xName.empty() && (xName[0]=='x' || xName[0]=='X'))return;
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

int SinglyLinkedList::countNode() {
	int count=0;
	Node* cur=head;
	while (cur!=nullptr) {
		count++;
		cur=cur->next;
	}
	return count;
}

double SinglyLinkedList::avgPrice() {
	if (isEmpty()) return 0.0;
	double sum=0.0;
	Node* cur=head;
	while (cur!=nullptr) {
		sum+=cur->info.price;
		cur=cur->next;
	}
	return sum/countNode();
}

void SinglyLinkedList::modifyPriceUnderAverage() {
	double avgCarPrice = avgPrice();
	Node* cur=head;
	while (cur!=nullptr) {
		if (cur->info.price<avgCarPrice)
			cur->info.price *= 1.2;
		cur=cur->next;
	}
}

double SinglyLinkedList::getMaxPrice() {
	if (isEmpty()) return -999;
	double max=head->info.price;
	Node* cur=head->next;
	while (cur!=nullptr) {
		if (cur->info.price>max) max=cur->info.price;
		cur=cur->next;
	}
	return max;
}

//Return a node at postion pos
Node* SinglyLinkedList::getNodeAtPos(int pos) {
	int n=countNode();
	if (isEmpty() || pos<0 || pos>=n) return nullptr;
	Node* cur=head;
	int i=0;
	while (i!=pos) {
		i++;
		cur=cur->next;
	}
	return cur;
}

//Remove the element at the beginning of the list
void SinglyLinkedList::removeFirst() {
	if (isEmpty()) return;
	if (head->next==nullptr) {
		Node* p=head;
		head=tail=nullptr;
		delete p;
		return;
	}
	Node* p=head;
	head=head->next;
	delete p;
}

//Remove the element at the last of the list
void SinglyLinkedList::removeLast() {
	if (isEmpty()) return;
	if (head->next==nullptr) {
		Node* p=head;
		head=tail=nullptr;
		delete p;
		return;
	}
	Node* cur=head;
	while (cur->next!=tail)
		cur=cur->next;
	Node* p=tail;
	tail=cur;
	cur->next=nullptr;
	delete p;
}

//Remove an element at the position pos
void SinglyLinkedList::removeAtPos(int pos) {
	int n=countNode();
	if (isEmpty() || pos<0 || pos>=n) return;
	if (pos==0) {
		removeFirst();
		return;
	}
	if (pos==n-1) {
		removeLast();
		return;
	}
	int i=0;
	Node* cur=head;
	while (i+1!=pos) {
		i++;
		cur=cur->next;
	}
	Node* p=cur->next;
	cur->next=p->next; //cur->next=cur->next->next
	delete p;
}

int SinglyLinkedList::getPosMaxTheK(int theK) {
	int n=countNode();
	if (isEmpty() || theK<=0 || theK>n) return -1;
	int pos=-1, i=0, count=0;
	double maxPrice = getMaxPrice();
	Node* cur=head;
	while (cur!=nullptr) {
		if (cur->info.price==maxPrice) {
			count++;
			pos=i;
			if (count==theK) break;
		}
		i++;
		cur=cur->next;
	}
	return pos;
}

void SinglyLinkedList::moveToLast(){
	if (isEmpty() || head == tail) return;
	int pos =getPosMaxTheK(2);
	if (pos==-1) return;
	Node* keepNode = getNodeAtPos(pos);
	int id = keepNode->info.id;
	std::string name = keepNode->info.name;
	double price = keepNode->info.price;
	removeAtPos(pos);
	addLast(id, name, price);
}