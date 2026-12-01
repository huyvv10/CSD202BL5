#include <iostream>
using namespace std;

class Node{
	public: 
		int info;
		Node* next;	
//		Node(int _info){
//			this->info=_info;
//			this->next=nullptr;
//		}
		
		Node(int _info): info(_info), next(nullptr){}
};

class SinglyLinkedList{
	public:
		Node *head, *tail;
		SinglyLinkedList(){
			head=tail=nullptr;
		}
		~SinglyLinkedList(){
			Node* cur=head;
			while (cur!=nullptr){
				Node* p=cur;
				cur=cur->next;
				delete p;
			}
		}
		
		bool isEmpty(){
			return head==nullptr;
		}	
		
		void addFirst(int x){
			Node *newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				newNode->next=head;
				head=newNode;
			}
		}
		

		
		void addLast(int x){
			Node* newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				tail->next=newNode;
				tail=newNode;
			}
		}

		//Return number of nodes within the list
		int countNode(){
			int count=0;
			Node* cur=head;
			while (cur!=nullptr){
				count++;
				cur=cur->next;
			}
			return count;
		}
				
		void display(){
			Node* cur=head;
			while (cur!=nullptr){
				cout<<cur->info<<" ";
				cur=cur->next;
			}
			cout<<endl;
		}
};

int main(){
	SinglyLinkedList myList;
	myList.addFirst(5);
	myList.addFirst(2);
	myList.addFirst(7);
	myList.addFirst(4);
	myList.addFirst(8);
	myList.display();
	myList.addLast(4);
	myList.addLast(9);
	myList.addLast(3);
	myList.addLast(6);
	myList.display() ;
	cout<<"Number of nodes: "<<myList.countNode()<<endl;
	
	return 0;
}
