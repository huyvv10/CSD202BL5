#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Car{
	public:
		int 	id;
		string 	name;
		double 	price;
		Car(int _id, const string& _name, double _price)
			: id(_id), name(_name), price(_price){}
			
		void showCar(){
			cout<<"("<<id<<","<<name<<","<<fixed<<setprecision(2)<<price<<")";
		}	
};

class Node {
	public:
		Car info;
		Node *left, *right;
		Node(Car _info) :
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

		Node* insertNode(Node*& xRoot, int xId, const string& xName, double xPrice) {
			if (xName.find('x')!=string::npos || xName.find('X')!=string::npos) return nullptr;
			Car x(xId, xName, xPrice);
			Node* newNode = new Node(x);
			if (xRoot==nullptr) {
				xRoot=newNode;
				return xRoot;
			}
			if (x.id < xRoot->info.id) {
				if (xRoot->left==nullptr) {
					xRoot->left=newNode;
					return xRoot;
				} else
					xRoot->left = insertNode(xRoot->left, xId, xName, xPrice);
			} else if (x.id > xRoot->info.id) {
				if (xRoot->right==nullptr) {
					xRoot->right=newNode;
					return xRoot;
				} else
					xRoot->right = insertNode(xRoot->right, xId, xName, xPrice);
			} else
				return xRoot;
			return xRoot;
		}

		void visit(Node* p) {
			if (p==nullptr) return;
			p->info.showCar();
		}

		//PreOrder: GLR - Root->Left->Right
		void preOrder(Node* xRoot) {
			if (xRoot==nullptr) return;
			visit(xRoot);
			if (xRoot->left!=nullptr) preOrder(xRoot->left);
			if (xRoot->right!=nullptr) preOrder(xRoot->right);
		}
		
};
int main(){
	BSTree myT;
	myT.root = myT.insertNode(myT.root, 20, "Mazda CX5", 47000.5);
	myT.root = myT.insertNode(myT.root, 10, "Kia morning", 47000.5);
	myT.root = myT.insertNode(myT.root, 30, "Vinfast VF9", 47000.5);
	myT.root = myT.insertNode(myT.root, 6, "Misumisi", 47000.5);
	myT.root = myT.insertNode(myT.root, 15, "VF7", 47000.5);
	myT.root = myT.insertNode(myT.root, 9, "Huyndai i10", 47000.5);
	myT.root = myT.insertNode(myT.root, 25, "Ford Escape", 47000.5);
	myT.root = myT.insertNode(myT.root, 35, "VF3", 47000.5);
	myT.root = myT.insertNode(myT.root, 17, "Toyota Camry", 47000.5);
	myT.root = myT.insertNode(myT.root, 13, "Phantom Ghost", 47000.5);
	myT.root = myT.insertNode(myT.root, 34, "Maybach", 47000.5);
	myT.preOrder(myT.root);

	return 0;
}
