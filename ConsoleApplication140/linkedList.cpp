#include "linkedList.h"
#include <iostream>
using namespace std;
#include <stdexcept>

linkedList::linkedList()
{
	headnode = nullptr;
}

void linkedList::Append(int data)
{
	if (headnode == nullptr)
	{
		headnode = new Node();
		headnode->Data = data;
		headnode->nextNode = nullptr;
		cout << "Appending: " << data << endl;
	}
	else
	{
		Node* temp_nodeHolder = headnode;
		while (temp_nodeHolder->nextNode != nullptr)
		{
			temp_nodeHolder = temp_nodeHolder->nextNode;
		}
		temp_nodeHolder->nextNode = new Node;
		temp_nodeHolder->nextNode->Data = data;
		temp_nodeHolder->nextNode->nextNode = nullptr;
		cout << "Appending: " << data << endl;
	}
}

void linkedList::Delete(int data)
{
	Node* temp_nodeHolder = headnode;
	Node* prev_nodeHolder = nullptr;
	if (temp_nodeHolder == nullptr)
	{
		return;
	}
	else if (temp_nodeHolder->Data == data)
	{
		headnode = temp_nodeHolder->nextNode;
		delete temp_nodeHolder;
		cout << "Deleting: " << data << endl;
	}
	else
	{
		while (temp_nodeHolder != nullptr && temp_nodeHolder->Data != data)
		{
			prev_nodeHolder = temp_nodeHolder;
			temp_nodeHolder = temp_nodeHolder->nextNode;
		}

		if (temp_nodeHolder != nullptr)
		{
			prev_nodeHolder->nextNode = temp_nodeHolder->nextNode;
			delete temp_nodeHolder;
			cout << "Deleting: " << data << endl;
		}
	}
};

bool linkedList::Search(int data)
{
	Node* temp_nodeHolder = headnode;
	while (temp_nodeHolder != NULL)
	{
		if (temp_nodeHolder->Data == data)
			return true;
		temp_nodeHolder = temp_nodeHolder->nextNode;
	}
	return false;
}

void linkedList::Display()
{
	Node* temp_nodeHolder = headnode;
	if (temp_nodeHolder != nullptr)
	{
		do
		{
			cout << temp_nodeHolder->Data << "  ";
			temp_nodeHolder = temp_nodeHolder->nextNode;
		} while (temp_nodeHolder != nullptr);
	}
	cout << endl;
}

Node* linkedList::get_headNode() {
	return headnode;
}

/////////////////////////////
/////// Question 1 //////////
/////////////////////////////

int linkedList::Size()
{
	int counter = 0;
	// complete the code between the two hashed lines
	// Which traverses a linked list and count
	// the number of nodes it has
	// Beginning of Your Code //


	// End of your code

	return counter;
}