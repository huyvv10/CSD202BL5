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
		
		//Insert the element x into the position pos
		void addAtPos(int x, int pos){
			int n=countNode();
			if (pos<0 || pos>n) return;
			if (pos==0){
				addFirst(x); return;
			}
			if (pos==n){
				addLast(x); return;
			}
			int i=0;
			Node* cur=head;
			while(i!=pos-1){
				i++;
				cur=cur->next;
			}
			Node* newNode = new Node(x);
			newNode->next=cur->next;
			cur->next=newNode;
		}
		
		//Return the maximum value of the element within the list
		//Return -999 incase the list is empty.
		int getMax(){
			if (isEmpty()) return -999;
			int max=head->info;
			Node* cur=head->next;	
			while (cur!=nullptr){
				if (cur->info>max) max=cur->info;
				cur=cur->next;
			}		
			return max;
		}
		//Get maximum value using for loop
		int getMax2(){
			if (isEmpty()) return -999;
			int max=head->info;
			for (Node* cur=head; cur!=nullptr; cur=cur->next)
				if (cur->info>max) max=cur->info;
			return max;		
		}
		
		//Return the minimum value of the element within the list
		//Return -999 incase the list is empty.
		int getMin(){
			if (isEmpty()) return -999;
			int min=head->info;
			Node* cur=head->next;	
			while (cur!=nullptr){
				if (cur->info<min) min=cur->info;
				cur=cur->next;
			}		
			return min;			
		}
				
		void display(){
			Node* cur=head;
			while (cur!=nullptr){
				cout<<cur->info<<" ";
				cur=cur->next;
			}
			cout<<endl;
		}
		
		//Return the postion first found x winthin the list
		//Return -1 incase find not found
		int getFirstPos(int x){
			int pos=-1, i=0;
			Node* cur=head;
			while (cur!=nullptr){
				if (cur->info==x){
					pos=i; break;
				}
				i++;
				cur=cur->next;
			}
			return pos;
		}
		
		//Return the position theK of x within the list
		//Return -1 incase find not found or out of range.
		int getPosTheK(int x, int theK){
			int i=0, count=0, pos=-1, n;
			n = countNode();
			if (isEmpty() || theK<=0 || theK>n) return -1;
			Node* cur=head;
			while (cur!=nullptr){
				if (cur->info==x){
					count++;
					if (count==theK){
						pos=i; break;
					}
				}
				i++;
				cur=cur->next;
			}
			return pos;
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
		
		//Update newValue at the postion pos
		void editValueAtPos(int pos, int newValue){
			int n=countNode();
			if (isEmpty() || pos<0 || pos>=n) return;
			int i=0;
			Node* cur=head;
			while (i!=pos){
				i++;
				cur=cur->next;
			}
			cur->info=newValue;
		}
		
		//Return the average value of all elements
		double avg(){
			int sum=0;
			Node* cur=head;
			while (cur!=nullptr){
				sum+=cur->info;
				cur=cur->next;
			}
			return sum/countNode();
		}
		//Let p is an average value of the list
		//Update all elements increase 200% to which is greater than p
		void increaseDoubleGreaterThanAvg(){
			double vAvg=avg();
			for(Node* cur=head; cur!=nullptr; cur=cur->next)
				if (cur->info>vAvg) cur->info=cur->info*2;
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
	int x, pos;
//	cout<<"Input x = "; cin>>x;
//	cout<<"Input position: "; cin>>pos;
//	myList.addAtPos(x, pos);
//	myList.display();
	cout<<"The maximum value: "<<myList.getMax()<<endl;
	cout<<"The minimum value: "<<myList.getMin()<<endl;
//	cout<<"Input searching number: x = "; cin>>x;
//	pos = myList.getFirstPos(x);
//	if (pos!=-1)
//		cout<<"The position first found "<<x<<" is: "<<pos<<endl;
//	else
//		cout<<"Find not found "<<x<<endl;
//	cout<<"Input searching number: x = "; cin>>x;
//	int theK;
//	cout<<"Input theK = "; cin>>theK;
//	pos = myList.getPosTheK(x, theK);
//	if (pos!=-1)
//		cout<<"The position the-"<<theK<<" of "<<x<<" is: "<<pos<<endl;
//	else					
//		cout<<"Find not found "<<x <<" at the position the-"<<theK<<endl;
//	cout<<"Input position to get value: "; cin>>pos;
//	Node* p = myList.getNodeAtPos(pos);
//	if (p!=nullptr)
//		cout<<"The value of a node at position "<<pos
//			<<" is: "<<p->info<<endl;
//	else
//		cout<<"The list is empty or the position "<<pos
//			<<" is out of the range"<<endl;		
	cout<<"10. Update new value at pos"<<endl;
	cout<<"Input position to get value: "; cin>>pos;
	cout<<"Input a new value to update: "; cin>>x;
	myList.editValueAtPos(pos, x);	
	myList.display();
	cout<<"11. Edit double"<<endl;
	myList.increaseDoubleGreaterThanAvg() ;
	myList.display();
	return 0;
}
