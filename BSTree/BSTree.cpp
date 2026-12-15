#include <iostream>
#include <queue>
using namespace std;

class Node {
	public:
		int info;
		Node *left, *right;
		Node(int _info) :
			info(_info), left(nullptr), right(nullptr) {}
};

class BSTree {
	public:
		Node* root;

		BSTree(): root(nullptr) {}
		~BSTree() {}

		bool isEmpty() {
			return root==nullptr;
		}

		Node* insertNode(Node*& xRoot, int x) {
			Node* newNode = new Node(x);
			if (xRoot==nullptr) {
				xRoot=newNode;
				return xRoot;
			}
			if (x < xRoot->info) {
				if (xRoot->left==nullptr) {
					xRoot->left=newNode;
					return xRoot;
				} else
					xRoot->left = insertNode(xRoot->left, x);
			} else if (x > xRoot->info) {
				if (xRoot->right==nullptr) {
					xRoot->right=newNode;
					return xRoot;
				} else
					xRoot->right = insertNode(xRoot->right, x);
			} else
				return xRoot;
			return xRoot;
		}

		void insert2(Node*& xRoot, int x) {
			Node* newNode = new Node(x);
			if (xRoot==nullptr) {
				xRoot=newNode;
				return;
			}
			if (x < xRoot->info)
				if (xRoot->left==nullptr) {
					xRoot->left = newNode;
					return;
				} else
					insert2(xRoot->left, x);
			else {
				if (xRoot->right==nullptr) {
					xRoot->right = newNode;
					return;
				} else
					insert2(xRoot->right, x);
			}
			return;
		}


		void visit(Node* p) {
			if (p==nullptr) return;
			cout<<p->info<<" ";
		}

		//PreOrder: GLR - Root->Left->Right
		void preOrder(Node* xRoot) {
			if (xRoot==nullptr) return;
			visit(xRoot);
			if (xRoot->left!=nullptr) preOrder(xRoot->left);
			if (xRoot->right!=nullptr) preOrder(xRoot->right);
		}
		//InOrder: LGR - Left->Root->Right
		void inOrder(Node* xRoot) {
			if (xRoot==nullptr) return;
			if (xRoot->left!=nullptr) inOrder(xRoot->left);
			visit(xRoot);
			if (xRoot->right!=nullptr) inOrder(xRoot->right);
		}
		//PostOrder: LRG - Left->Right->Root
		void postOrder(Node* xRoot) {
			if (xRoot==nullptr) return;
			if (xRoot->left!=nullptr) postOrder(xRoot->left);
			if (xRoot->right!=nullptr) postOrder(xRoot->right);
			visit(xRoot);
		}

		void breadth_traversal() {
			if (isEmpty()) return;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				visit(p);
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
		}
		
		//Return number of nodes are existing in the tree
		int countNode(Node* xRoot){
			int count=0, l=0, r=0;
			if (xRoot==nullptr) return 0;
			count++;
			if (xRoot->left!=nullptr) 
				l = countNode(xRoot->left);
			if (xRoot->right!=nullptr) 
				r = countNode(xRoot->right);
			return count+l+r;	
		}
		
		int countNode2(Node* xRoot){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;			
		}
		
		//Return number of nodes which have only a left child
		int countNodeOnlyLeftChild(){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left!=nullptr && p->right==nullptr)
					count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;
		}

		//Return number of nodes which have only a right child
		int countNodeOnlyRightChild(){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left==nullptr && p->right!=nullptr)
					count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;
		}

		//Return number of nodes which have only a right child
		int countNodeWithTwoChildren(){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left!=nullptr && p->right!=nullptr)
					count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;
		}

		//Return number of nodes which is a leaf node - no children
		int countExternalNodes(){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left==nullptr && p->right==nullptr)
					count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;
		}
		//Return number of internal nodes - which have atleast one child
		int countInternalNodes(){
			int count=0;
			if (isEmpty()) return 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left!=nullptr || p->right!=nullptr)
					count++;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return count;
		}
		
		//Return the node has the maximum value - The right most node		
		Node* getMaximumNode(Node* xRoot){			
			if (xRoot==nullptr) return nullptr;
			Node* cur=xRoot;
			while (cur->right !=nullptr){
				cur=cur->right;
			}
			return cur;
		}
		
		//Return the node has the minimum value - The left most node		
		Node* getMinimumNode(Node* xRoot){			
			if (xRoot==nullptr) return nullptr;
			Node* cur=xRoot;
			while (cur->left!=nullptr){
				cur=cur->left;
			}
			return cur;
		}
		
		//Return node the-k traversal by BFS, which have two children
		Node* getNodeWithTwoChildrenByBFS(Node* xRoot, int k){
			int count=0;
			if (isEmpty()) return nullptr;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = (Node*)myQ.front();
				if (p->left!=nullptr && p->right!=nullptr)
					count++;
				if (count==k) return p;
				myQ.pop();
				if (p->left!=nullptr) myQ.push(p->left);
				if (p->right!=nullptr) myQ.push(p->right);
			}
			return nullptr;			
		}
		
		//Root-Left-Right
		//Find node p the-k with 2 children traversal by preOrder.
		Node* getNodeWith2ChildrenByPreOrder(Node* xRoot, int theK, int *count){
			if (xRoot==nullptr) return nullptr;
			if (xRoot->left!=nullptr && xRoot->right!=nullptr)
				(*count)++;
			if (*count==theK) return xRoot;
			
			Node* p = getNodeWith2ChildrenByPreOrder(xRoot->left, theK, count);
			if (p!=nullptr) return p;
			
			return getNodeWith2ChildrenByPreOrder(xRoot->right, theK, count);
		}
		
		//Left-Right-Root
		//Find node p the-k with 2 children traversal by postOrder.
		Node* getNodeWith2ChildrenByPostOrder(Node* xRoot, int theK, int *count){
		
			return nullptr;
		}
		
		//Left-Root-Right
		//Find node p the-k with 2 children traversal by inOrder.
		Node* getNodeWith2ChildrenByInOrder(Node* xRoot, int theK, int *count){
		
			return nullptr;
		}
		
		//Return the maximum node of the left subtree of xRoot
		Node* getTheRightMostNode(Node* xRoot){
			if(xRoot==nullptr) return nullptr;
			Node* cur=xRoot->left;
			while (cur->right!=nullptr){
				cur=cur->right;
			}
			return cur;
		}
		//Delete by copy the right most node of the left subtree
		Node* deleteByCopying(Node* xRoot, int x){
			if (xRoot==nullptr) return nullptr;
			if (x < xRoot->info){
				xRoot->left = deleteByCopying(xRoot->left, x);
			} else if (x > xRoot->info){
				xRoot->right = deleteByCopying(xRoot->right, x);
			} else {
				//Case 1: Deleted node is a leaf node
				if (xRoot->left==nullptr && xRoot->right==nullptr){
					delete xRoot;
					return nullptr;
				}				
				//Case 2: Deleted node only has a left child
				if (xRoot->right==nullptr){
					Node* tmp=xRoot->left;
					delete xRoot;
					return tmp;
				}
				//Case 3: Deleted node only has a right child
				if (xRoot->left==nullptr){
					Node* tmp=xRoot->right;
					delete xRoot;
					return tmp;
				}
				//Case 4: Deleted node has two children
				Node* copyNode = getTheRightMostNode(xRoot);	
				xRoot->info = copyNode->info;
				xRoot->left = deleteByCopying(xRoot->left, copyNode->info);		
				return xRoot;	
			}
			return xRoot;
		}
		
		//Delete by merge the right subtree of deleted node 
		//to the right most node
		Node* deleteByMerging(Node* xRoot, int x){
			if (xRoot==nullptr) return nullptr;
			if (x < xRoot->info){
				xRoot->left = deleteByMerging(xRoot->left, x);
			} else if (x > xRoot->info){
				xRoot->right = deleteByMerging(xRoot->right, x);
			} else {
				//Case 1: Deleted node is a leaf node
				if (xRoot->left==nullptr && xRoot->right==nullptr){
					delete xRoot;
					return nullptr;
				}				
				//Case 2: Deleted node only has a left child
				if (xRoot->right==nullptr){
					Node* tmp=xRoot->left;
					delete xRoot;
					return tmp;
				}
				//Case 3: Deleted node only has a right child
				if (xRoot->left==nullptr){
					Node* tmp=xRoot->right;
					delete xRoot;
					return tmp;
				}
				//Case 4: Deleted node has two children
				Node* mergeNode = getTheRightMostNode(xRoot);
				Node* tmp=xRoot->left;
				mergeNode->right = xRoot->right;
				delete xRoot;
				return tmp;
			}
			return xRoot;		
		}
		
		Node* rightRotate(Node* xRoot){
			if(xRoot==nullptr) return nullptr;
			Node* K = xRoot->left;
			xRoot->left = K->right;
			K->right = xRoot;
			return K;
		}
		
		Node* leftRotate(Node* xRoot){
			if (xRoot==nullptr) return nullptr;
			Node* K = xRoot->right;
			xRoot->right = K->left;
			K->left = xRoot;
			return K;
		}
		


};

int main() {
	BSTree myT;
	myT.root = myT.insertNode(myT.root, 20);
	myT.root = myT.insertNode(myT.root, 10);
	myT.root = myT.insertNode(myT.root, 6);
	myT.root = myT.insertNode(myT.root, 30);
	myT.root = myT.insertNode(myT.root, 15);
	myT.root = myT.insertNode(myT.root, 25);
	myT.root = myT.insertNode(myT.root, 35);
	myT.root = myT.insertNode(myT.root, 34);
	myT.root = myT.insertNode(myT.root, 17);
	myT.root = myT.insertNode(myT.root, 9);
	myT.root = myT.insertNode(myT.root, 13);

//	myT.insert3(myT.root, 20);
//	myT.insert3(myT.root, 10);
	cout<<"PreOrder traversal"<<endl;
	myT.preOrder(myT.root);
//	cout<<"\nInOrder traversal"<<endl;
//	myT.inOrder(myT.root);
//	cout<<"\nPostOrder traversal"<<endl;
//	myT.postOrder(myT.root);
//	cout<<"\nBFS"<<endl;
//	myT.breadth_traversal();
//	cout<<"\nNumber of nodes: "<<myT.countNode(myT.root)<<endl;
//	cout<<"Number of nodes BFS: "<<myT.countNode2(myT.root)<<endl;
//	cout<<"Number of nodes which have only left child: "<<myT.countNodeOnlyLeftChild()<<endl;
//	cout<<"Number of nodes which have only right child: "<<myT.countNodeOnlyRightChild()<<endl;
//	cout<<"Number of nodes which have 2 children: "<<myT.countNodeWithTwoChildren()<<endl;
//	cout<<"Number of nodes which are internal node: "<<myT.countInternalNodes()<<endl;
//	cout<<"Number of nodes which are external node: "<<myT.countExternalNodes()<<endl;
//	cout<<"The maximum value: "<<myT.getMaximumNode(myT.root)->info<<endl;
//	cout<<"The minimum value: "<<myT.getMinimumNode(myT.root)->info<<endl;
//	cout<<"Node p 4-th with 2 children by BFS: "<<
//		myT.getNodeWithTwoChildrenByBFS(myT.root, 4)->info<<endl;
//	int count=0;
//	cout<<"Node p 3rd with 2 children by preOrder: "
//		<<myT.getNodeWith2ChildrenByPreOrder(myT.root, 3, &count)->info<<endl;
//	cout<<"\nDelete by Copying"<<endl;
//	myT.root = myT.deleteByCopying(myT.root, 10);
//	myT.breadth_traversal();
	cout<<"\nDelete by Merging"<<endl;
	myT.root = myT.deleteByMerging(myT.root, 10);
	myT.breadth_traversal();
	
	return 0;
}
