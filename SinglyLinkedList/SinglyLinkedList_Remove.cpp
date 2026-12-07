#include <iostream>
using namespace std;

class Node {
	public:
		int info;
		Node* next;
		Node(int _info): info(_info), next(nullptr) {}
};

class SinglyLinkedList {
	public:
		Node *head, *tail;
		SinglyLinkedList() {
			head=tail=nullptr;
		}
		~SinglyLinkedList() {
			Node* cur=head;
			while (cur!=nullptr) {
				Node* p=cur;
				cur=cur->next;
				delete p;
			}
		}

		bool isEmpty() {
			return head==nullptr;
		}

		void addFirst(int x) {
			Node *newNode = new Node(x);
			if (isEmpty()) {
				head=tail=newNode;
			} else {
				newNode->next=head;
				head=newNode;
			}
		}

		void addLast(int x) {
			Node* newNode = new Node(x);
			if (isEmpty()) {
				head=tail=newNode;
			} else {
				tail->next=newNode;
				tail=newNode;
			}
		}

		//Return number of nodes within the list
		int countNode() {
			int count=0;
			Node* cur=head;
			while (cur!=nullptr) {
				count++;
				cur=cur->next;
			}
			return count;
		}

		void display() {
			Node* cur=head;
			while (cur!=nullptr) {
				cout<<cur->info<<" ";
				cur=cur->next;
			}
			cout<<endl;
		}

		//Remove the element at the beginning of the list
		void removeFirst() {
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
		void removeLast() {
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
		void removeAtPos(int pos) {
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

		//Return the maximum value of the element within the list
		//Return -999 incase the list is empty.
		int getMax() {
			if (isEmpty()) return -999;
			int max=head->info;
			Node* cur=head->next;
			while (cur!=nullptr) {
				if (cur->info>max) max=cur->info;
				cur=cur->next;
			}
			return max;
		}

		//Insert the element x into the position pos
		void addAtPos(int x, int pos) {
			int n=countNode();
			if (pos<0 || pos>n) return;
			if (pos==0) {
				addFirst(x);
				return;
			}
			if (pos==n) {
				addLast(x);
				return;
			}
			int i=0;
			Node* cur=head;
			while(i!=pos-1) {
				i++;
				cur=cur->next;
			}
			Node* newNode = new Node(x);
			newNode->next=cur->next;
			cur->next=newNode;
		}

		//Return a node at postion pos
		Node* getNodeAtPos(int pos) {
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

		//Return the position theK of x within the list
		//Return -1 incase find not found or out of range.
		int getPosTheK(int x, int theK) {
			int i=0, count=0, pos=-1, n;
			n = countNode();
			if (isEmpty() || theK<=0 || theK>n) return -1;
			Node* cur=head;
			while (cur!=nullptr) {
				if (cur->info==x) {
					count++;
					if (count==theK) {
						pos=i;
						break;
					}
				}
				i++;
				cur=cur->next;
			}
			return pos;
		}

		//Di chuyen phan tu cuc dai thu 2 trong danh sach ve cuoi ds.
		void moveSecondMaxToLast() {
			int max = getMax();
			int pos = getPosTheK(max, 2);

			if (pos == -1) return;

			Node* p = getNodeAtPos(pos);
			int value = p->info;

			removeAtPos(pos);
			addLast(value);
		}

		void movePreSecondMaxToPreLast() {
			int max = getMax();
			int pos = getPosTheK(max, 2);

			// No second maximum or list too short
			if (pos <= 0 || countNode() < 3) return;

			int preMax = getNodeAtPos(pos - 1)->info;

			removeAtPos(pos - 1);
			int n = countNode();

			// Insert before the last element
			addAtPos(preMax, n - 2);
		}

		//Remove the first found element with value as x
		void removeValue(int x) {
			int i=0;
			Node* cur=head;
			while (cur!=nullptr) {
				if (cur->info==x) {
					removeAtPos(i);
					break;
				}
				i++;
				cur=cur->next;
			}
		}

		//Remove all elements with value as x
		void removeAll(int x) {
			if (isEmpty()) return;
			while (head!=nullptr && head->info==x) {
				removeFirst();
			}
			Node* cur=head;
			while (cur!=nullptr && cur->next!=nullptr) {
				if (cur->next->info==x) {
					Node* p=cur->next;
					cur->next=p->next;
					if (p == tail) tail = cur;
					delete p;
				} else
					cur=cur->next;
			}
		}
};

int main() {
	SinglyLinkedList myList;
//	myList.addFirst(5);	myList.addFirst(2);	myList.addFirst(9); myList.addFirst(7);	myList.addFirst(4);	myList.addFirst(8);
//	myList.display();
//	myList.addLast(4);	myList.addLast(9);	myList.addLast(3);	myList.addLast(6);
	myList.addFirst(2);
	myList.addFirst(2);
	myList.addFirst(2);
	myList.addFirst(2);
	myList.addFirst(2);
	myList.addFirst(2);
	myList.display() ;
	cout<<"Number of nodes: "<<myList.countNode()<<endl;
	cout<<"3. Remove first"<<endl;
	myList.removeFirst();
	myList.display();
	cout<<"4. Remove last"<<endl;
	myList.removeLast();
	myList.display() ;
	cout<<"5. Remove at pos"<<endl;
	int pos;
	cout<<"Input the postion to delete: ";
	cin>>pos;
	myList.removeAtPos(pos);
	myList.display() ;
	cout<<"6. Move the second Max to the last."<<endl;
	myList.moveSecondMaxToLast() ;
	myList.display();
	cout<<"7. Move the pre second Max to the pre last."<<endl;
	myList.movePreSecondMaxToPreLast();
	myList.display();
	cout<<"8. Remove the first found element x."<<endl;
	int x;
	cout<<"Input a value to remove: ";
	cin>>x;
	myList.removeValue(x);
	myList.display();
	cout<<"9. Remove all x."<<endl;
	myList.removeAll(2);
	myList.display();

	return 0;
}
