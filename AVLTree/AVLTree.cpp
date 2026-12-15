#include <iostream>
#include <algorithm>
#include <queue>

using namespace std;

class Node {
	public:
		int info, height;
		Node *left, *right;
		Node(int _info) :
			info(_info), height(1), left(nullptr), right(nullptr) {}
};

class AVLTree {
	public:
		Node* root;

		AVLTree(): root(nullptr) {}
		~AVLTree() {}

		bool isEmpty() {
			return root == nullptr;
		}

		int getHeight(Node* xRoot) {
			if (xRoot == nullptr) return 0;
			return xRoot->height;
		}

		int getBalanceFactor(Node* xRoot) {
			if (xRoot == nullptr) return 0;
			return getHeight(xRoot->left) - getHeight(xRoot->right);
		}

		Node* rightRotate(Node* xRoot) {
			if (xRoot == nullptr || xRoot->left == nullptr) return xRoot;
			Node* K = xRoot->left;
			xRoot->left = K->right;
			K->right = xRoot;
			
			xRoot->height = max(getHeight(xRoot->left), getHeight(xRoot->right)) + 1;
			K->height = max(getHeight(K->left), getHeight(K->right)) + 1;
			return K;
		}

		Node* leftRotate(Node* xRoot) {
			if (xRoot == nullptr || xRoot->right == nullptr) return xRoot;
			Node* K = xRoot->right;
			xRoot->right = K->left;
			K->left = xRoot;
			
			xRoot->height = max(getHeight(xRoot->left), getHeight(xRoot->right)) + 1;
			K->height = max(getHeight(K->left), getHeight(K->right)) + 1;
			return K;
		}

		Node* insertNode(Node* xRoot, int x) {
			if (xRoot == nullptr) {
				return new Node(x);
			}

			if (x < xRoot->info) {
				xRoot->left = insertNode(xRoot->left, x);
			} else if (x > xRoot->info) {
				xRoot->right = insertNode(xRoot->right, x);
			} else {
				return xRoot;
			}

			xRoot->height = max(getHeight(xRoot->left), getHeight(xRoot->right)) + 1;
			int bf = getBalanceFactor(xRoot);

			// Case 1: Left-Left
			if (bf > 1 && x < xRoot->left->info)
				return rightRotate(xRoot);
			// Case 2: Left-Right
			if (bf > 1 && x > xRoot->left->info) {
				xRoot->left = leftRotate(xRoot->left);
				return rightRotate(xRoot);
			}
			// Case 3: Right-Right
			if (bf < -1 && x > xRoot->right->info)
				return leftRotate(xRoot);
			// Case 4: Right-Left
			if (bf < -1 && x < xRoot->right->info) {
				xRoot->right = rightRotate(xRoot->right);
				return leftRotate(xRoot);
			}

			return xRoot;
		}

		void visit(Node* p) {
			if (p == nullptr) return;
			cout << p->info << " ";
		}

		void breadth_traversal() {
			if (isEmpty()) return;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				visit(p);
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
		}
};

int main() {
	AVLTree myT;
	myT.root = myT.insertNode(myT.root, 20);
	myT.root = myT.insertNode(myT.root, 10);
	myT.root = myT.insertNode(myT.root, 30);
	myT.root = myT.insertNode(myT.root, 15);
	myT.root = myT.insertNode(myT.root, 14);
	myT.root = myT.insertNode(myT.root, 20); 
	myT.breadth_traversal(); 

	return 0;
}