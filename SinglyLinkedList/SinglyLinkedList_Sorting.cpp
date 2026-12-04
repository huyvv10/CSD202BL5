#include <iostream>
using namespace std;

class Node{
	public: 
		int info;
		Node* next;	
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
		
		//Sort the list in ascending order
		void sortAsc(){
			for (Node* i=head; i->next!=tail; i=i->next)
				for (Node* j=i->next; j!=nullptr; j=j->next)
					if (i->info > j->info){
						int tmp = i->info;
						i->info = j->info;
						j->info = tmp;
					}
		}
		//Sort the list in descending order
		void sortDesc(){
			for (Node* i=head; i->next!=tail; i=i->next)
				for (Node* j=i->next; j!=nullptr; j=j->next)
					if (i->info < j->info){
						int tmp = i->info;
						i->info = j->info;
						j->info = tmp;
					}
		}

		//Return a node at postion pos
		Node* getNodeAtPos(int pos){
			int n=countNode();
			if (isEmpty() || pos<0 || pos>=n) return nullptr;
			Node* cur=head;
			int i=0;
			while (i!=pos){
				i++;
				cur=cur->next;
			}
			return cur;				
		}		
		//Sort the list in the range from pos1 to pos2
		//Keep the remain unchange
		void sortAscInRange(int pos1, int pos2){
			int n=countNode();
			if (isEmpty() || pos1<0 || pos2<0 || pos1>=n || pos2>=n) return;
			if (pos1>pos2){
				int tmp = pos1; pos1=pos2; pos2=tmp;
			}
			Node* cur=head;
			int count=0;
			while (count!=pos1){
				count++;
				cur=cur->next;
			}
			for (Node* i=cur; i!=getNodeAtPos(pos2); i=i->next)
				for (Node* j=i->next; j!=getNodeAtPos(pos2)->next; j=j->next)
					if (i->info > j->info){
						int tmp = i->info;
						i->info = j->info;
						j->info = tmp;
					}			
		}
		
		//Sap xep tu phan tu cuc tieu thu 2 den phan tu 
		//cuc dai thu 2 theo chieu giam dan
		void sortDescSecondMinSecondMax(){
			
		}
		
};

int main(){
	SinglyLinkedList myList;
	myList.addFirst(5);	myList.addFirst(2);	myList.addFirst(9); myList.addFirst(7);	myList.addFirst(4);	myList.addFirst(2); myList.addFirst(8);
	myList.addLast(4);	myList.addLast(9);	myList.addLast(3);	myList.addLast(6);
	myList.display() ;
//	cout<<"Sort in ASC"<<endl;
//	myList.sortAsc();
//	myList.display();
//	cout<<"Sort in DESC"<<endl;
//	myList.sortDesc();
//	myList.display();
	cout<<"Sort in the Range [2,5]"<<endl;
	myList.sortAscInRange(2,5); myList.display();
	return 0;
}
