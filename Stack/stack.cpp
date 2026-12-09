#include <iostream>
#include <string>
using namespace std;

class Node{
	public: 
		int info;
		Node* next;	
		Node(int _info): info(_info), next(nullptr){}
};

class Stack{
	public:
		Node *head, *tail;
		Stack(){
			head=tail=nullptr;
		}
		~Stack(){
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
		
		void push(int x){
			Node *newNode = new Node(x);
			if (isEmpty()){
				head=tail=newNode;
			} else {
				newNode->next=head;
				head=newNode;
			}
		}	
		
		//Remove the element at the beginning of the list
		void pop() {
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

//Convert n from decimal to binary
void dec2bin(int n){
	if (n<0) return;
	Stack stk;
	int r;
	while (n!=0){
		r = n%2;
		stk.push(r);
		n /= 2;
	}
	while (!stk.isEmpty()){
		cout<<stk.front();
		stk.pop();
	}
}
int main(){
	int n;
	cin>>n;
	cout<<"Convert "<<n<<" to binary: ";
	dec2bin(n);
	cout<<endl;
	return 0;
}
