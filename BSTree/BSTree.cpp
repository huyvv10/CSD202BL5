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
			return root == nullptr;
		}

		Node* insertNode(Node*& xRoot, int x) {
			if (xRoot == nullptr) {
				xRoot = new Node(x);
				return xRoot;
			}
			if (x < xRoot->info) {
				xRoot->left = insertNode(xRoot->left, x);
			} else if (x > xRoot->info) {
				xRoot->right = insertNode(xRoot->right, x);
			}
			return xRoot;
		}

		void insert2(Node*& xRoot, int x) {
			if (xRoot == nullptr) {
				xRoot = new Node(x);
				return;
			}
			if (x < xRoot->info) {
				insert2(xRoot->left, x);
			} else if (x > xRoot->info) {
				insert2(xRoot->right, x);
			}
		}

		void visit(Node* p) {
			if (p == nullptr) return;
			cout << p->info << " ";
		}

		// PreOrder: Root -> Left -> Right
		void preOrder(Node* xRoot) {
			if (xRoot == nullptr) return;
			visit(xRoot);
			preOrder(xRoot->left);
			preOrder(xRoot->right);
		}

		// InOrder: Left -> Root -> Right
		void inOrder(Node* xRoot) {
			if (xRoot == nullptr) return;
			inOrder(xRoot->left);
			visit(xRoot);
			inOrder(xRoot->right);
		}

		// PostOrder: Left -> Right -> Root
		void postOrder(Node* xRoot) {
			if (xRoot == nullptr) return;
			postOrder(xRoot->left);
			postOrder(xRoot->right);
			visit(xRoot);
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

		int countNode(Node* xRoot) {
			if (xRoot == nullptr) return 0;
			return 1 + countNode(xRoot->left) + countNode(xRoot->right);
		}

		int countNode2(Node* xRoot) {
			if (xRoot == nullptr) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(xRoot);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		int countNodeOnlyLeftChild() {
			if (isEmpty()) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left != nullptr && p->right == nullptr)
					count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		int countNodeOnlyRightChild() {
			if (isEmpty()) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left == nullptr && p->right != nullptr)
					count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		int countNodeWithTwoChildren() {
			if (isEmpty()) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left != nullptr && p->right != nullptr)
					count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		int countExternalNodes() {
			if (isEmpty()) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left == nullptr && p->right == nullptr)
					count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		int countInternalNodes() {
			if (isEmpty()) return 0;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(root);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left != nullptr || p->right != nullptr)
					count++;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return count;
		}

		Node* getMaximumNode(Node* xRoot) {
			if (xRoot == nullptr) return nullptr;
			Node* cur = xRoot;
			while (cur->right != nullptr) {
				cur = cur->right;
			}
			return cur;
		}

		Node* getMinimumNode(Node* xRoot) {
			if (xRoot == nullptr) return nullptr;
			Node* cur = xRoot;
			while (cur->left != nullptr) {
				cur = cur->left;
			}
			return cur;
		}

		Node* getNodeWithTwoChildrenByBFS(Node* xRoot, int k) {
			if (xRoot == nullptr || k <= 0) return nullptr;
			int count = 0;
			queue<Node*> myQ;
			myQ.push(xRoot);
			while (!myQ.empty()) {
				Node* p = myQ.front();
				if (p->left != nullptr && p->right != nullptr)
					count++;
				if (count == k) return p;
				myQ.pop();
				if (p->left != nullptr) myQ.push(p->left);
				if (p->right != nullptr) myQ.push(p->right);
			}
			return nullptr;
		}

		Node* getNodeWith2ChildrenByPreOrder(Node* xRoot, int theK, int* count) {
			if (xRoot == nullptr) return nullptr;
			if (xRoot->left != nullptr && xRoot->right != nullptr) {
				(*count)++;
				if (*count == theK) return xRoot;
			}
			Node* p = getNodeWith2ChildrenByPreOrder(xRoot->left, theK, count);
			if (p != nullptr) return p;
			return getNodeWith2ChildrenByPreOrder(xRoot->right, theK, count);
		}

		Node* getNodeWith2ChildrenByPostOrder(Node* xRoot, int theK, int* count) {
			if (xRoot == nullptr) return nullptr;
			Node* p = getNodeWith2ChildrenByPostOrder(xRoot->left, theK, count);
			if (p != nullptr) return p;

			p = getNodeWith2ChildrenByPostOrder(xRoot->right, theK, count);
			if (p != nullptr) return p;

			if (xRoot->left != nullptr && xRoot->right != nullptr) {
				(*count)++;
				if (*count == theK) return xRoot;
			}
			return nullptr;
		}

		Node* getNodeWith2ChildrenByInOrder(Node* xRoot, int theK, int* count) {
			if (xRoot == nullptr) return nullptr;
			Node* p = getNodeWith2ChildrenByInOrder(xRoot->left, theK, count);
			if (p != nullptr) return p;

			if (xRoot->left != nullptr && xRoot->right != nullptr) {
				(*count)++;
				if (*count == theK) return xRoot;
			}
			return getNodeWith2ChildrenByInOrder(xRoot->right, theK, count);
		}

		Node* getTheRightMostNode(Node* xRoot) {
			if (xRoot == nullptr || xRoot->left == nullptr) return nullptr;
			Node* cur = xRoot->left;
			while (cur->right != nullptr) {
				cur = cur->right;
			}
			return cur;
		}

		Node* deleteByCopying(Node* xRoot, int x) {
			if (xRoot == nullptr) return nullptr;
			if (x < xRoot->info) {
				xRoot->left = deleteByCopying(xRoot->left, x);
			} else if (x > xRoot->info) {
				xRoot->right = deleteByCopying(xRoot->right, x);
			} else {
				if (xRoot->left == nullptr && xRoot->right == nullptr) {
					delete xRoot;
					return nullptr;
				}
				if (xRoot->right == nullptr) {
					Node* tmp = xRoot->left;
					delete xRoot;
					return tmp;
				}
				if (xRoot->left == nullptr) {
					Node* tmp = xRoot->right;
					delete xRoot;
					return tmp;
				}
				Node* copyNode = getTheRightMostNode(xRoot);
				xRoot->info = copyNode->info;
				xRoot->left = deleteByCopying(xRoot->left, copyNode->info);
				return xRoot;
			}
			return xRoot;
		}

		Node* deleteByMerging(Node* xRoot, int x) {
			if (xRoot == nullptr) return nullptr;
			if (x < xRoot->info) {
				xRoot->left = deleteByMerging(xRoot->left, x);
			} else if (x > xRoot->info) {
				xRoot->right = deleteByMerging(xRoot->right, x);
			} else {
				if (xRoot->left == nullptr && xRoot->right == nullptr) {
					delete xRoot;
					return nullptr;
				}
				if (xRoot->right == nullptr) {
					Node* tmp = xRoot->left;
					delete xRoot;
					return tmp;
				}
				if (xRoot->left == nullptr) {
					Node* tmp = xRoot->right;
					delete xRoot;
					return tmp;
				}
				Node* mergeNode = getTheRightMostNode(xRoot);
				Node* tmp = xRoot->left;
				mergeNode->right = xRoot->right;
				delete xRoot;
				return tmp;
			}
			return xRoot;
		}

		Node* rightRotate(Node* xRoot) {
			if (xRoot == nullptr || xRoot->left == nullptr) return xRoot;
			Node* K = xRoot->left;
			xRoot->left = K->right;
			K->right = xRoot;
			return K;
		}

		Node* leftRotate(Node* xRoot) {
			if (xRoot == nullptr || xRoot->right == nullptr) return xRoot;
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
