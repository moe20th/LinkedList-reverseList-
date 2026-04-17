#pragma once
// Declare a public structure for the list nodes.
#include<iostream>
using namespace std;
struct Node
{
	int Data;               // The data value in this node
	struct Node* nextNode;  // To point to the next node
};

class linkedList
{
private:
	Node* headnode;         // List head pointer

public:
	linkedList();
	void Append(int data);
	void Delete(int data);
	bool Search(int data);
	int Size();
	void Display();
	Node* get_headNode();

	//myCode (:


	int getMiddleNode() {
		Node* trav = headnode;
		Node* middle = headnode;
		int c = 0;
		if (!trav) {
			cout << "Empty list\n";
			return -1;
		}
		while (trav) {
			if (c % 2 != 0) {
				middle = middle->nextNode;
			}
			trav = trav->nextNode;
			c++;
		}
		return middle->Data;
	}

	void makeLoop(int loc) {
		Node* trav = headnode;
		int counter = 1;
		while (counter < loc) {
			trav = trav->nextNode;
			counter++;
		}
		
		Node* temp = trav;
		
		while (trav->nextNode != nullptr) {
			trav = trav->nextNode;
		}
		trav->nextNode = trav;

	}

	bool hasLoop() {
		Node* slow = headnode;
		Node* fast= headnode;
		while (slow && fast && fast->nextNode) { //if we reached null by any mean, then doesnt have loop
			slow = slow->nextNode;
			fast = fast->nextNode->nextNode;
			if (slow == fast)
				return true;
		}

		return false;

	}


	void reverseList() {
		if (headnode == nullptr)
			return;
		Node* prev = nullptr;
		Node* current= headnode;
		Node* handle = nullptr;

		while (current) {
			handle = current->nextNode;
			current->nextNode = prev;
			prev = current;
			current = handle;
		}

		headnode = prev;
	}











	//int getMiddleNode() {
	//	Node* traverse = headnode;
	//	Node* middle = headnode;
	//	int c = 0;

	//	while (traverse) {
	//		if (c % 2 != 0) {
	//			middle = middle->nextNode;
	//		}
	//		traverse = traverse->nextNode;
	//		c++;
	//	}

	//	return middle->Data;

	//}

	//void makeLoop(int loc) {
	//	int count = 1;
	//	Node* temp = headnode;

	//	while (count < loc) {
	//		temp = temp->nextNode;
	//		count++;
	//	}

	//	Node* loopLoc = temp;
	//	while (temp->nextNode != nullptr) {
	//		temp = temp->nextNode;
	//	}

	//	temp->nextNode = loopLoc;
	//}


	//bool hasLoop() {
	//	Node* slow = headnode, * fast = headnode;

	//	while (slow && fast && fast->nextNode) {
	//		slow = slow->nextNode;
	//		fast = fast->nextNode->nextNode;

	//		if (fast == slow)
	//			return 1;
	//	}

	//	return 0;
	//}


};