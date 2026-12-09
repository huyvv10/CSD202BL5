#include <iostream>
using namespace std;

class Node{
	public: 
		int info;
		Node* next;	
		Node(int _info): info(_info), next(nullptr){}
};

class Queue{
	public:
		Node *head, *tail;
		Queue(){
			head=tail=nullptr;
		}
		~Queue(){
			Node* cur=head;
			while (cur!=nullptr){
				Node* p=cur;
				cur=cur->next;
				delete p;
			}
			head=tail=nullptr;
		}	
		
		bool isEmpty(){
			return head==nullptr;
		}	
		
		void enqueue(int x){
			Node* newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				tail->next=newNode;
				tail=newNode;
			}
		}	
		
		//Remove the element at the beginning of the list
		void dequeue(){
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
			
		//Return the value at top of stack.
		//Return -999 incase the stack is empty.
		int front(){
			if (isEmpty()) return -999;
			return head->info;
		}		

		void clear(){
			Node* cur=head;
			while (cur!=nullptr){
				Node* p=cur;
				cur=cur->next;
				delete p;
			}
			head=tail=nullptr;
		}				
};
int main(){


	return 0;
}
