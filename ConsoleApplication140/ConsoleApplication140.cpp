#include <iostream>
#include "linkedList.h"
using namespace std;

int main() {
	linkedList l1;
	l1.Append(1);
	l1.Append(2);
	l1.Append(3);
	l1.Append(4);
	l1.Append(5);

	l1.Display();
	l1.reverseList();
	l1.Display();

}

