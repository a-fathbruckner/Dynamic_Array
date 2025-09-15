//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Program: the file that runs code to use the class and functions
// Process: uses the functions from the class to make arrays of data
// Results: A Array is empty but has a size of 10, B[13, 14, 15, 20], C[1, 2, 3, 4, 5], D[13, 14, 15, 20], D[13, 14], D[13, 14, 99, 101], D size is 12, pE[100], Looking up B postion 3: 20, Changing B postion 3 to 88, B[13, 14, 15, 88]
//
// Class: CS2020
// Section: 1002
// Term: Spring 2025
// Author: Austin Fathbruckner
//
// Reflection: I did not have to mess with much here because the main was given to me. I had to add code for get and set functions. 
// This took a little thinking to do because I could not get it to send to output. 
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include "DynamicArray.h"

using namespace std;

int main() {
	int ary[5] = { 1,2,3,4,5 };
	DynamicArray A; // defa constructor
	DynamicArray B(5); // overloaded constructor
	DynamicArray C(ary, 5); // overloaded constructor
	DynamicArray* pE = new DynamicArray; // dynamic allocation
	B.addElement(13);
	B.addElement(14);
	B.addElement(15);
	B.addElement(20);
	DynamicArray D(B); // copy constructor
	cout << "A " << A.printArray() << endl;
	cout << "A size is " << A.getSize() << endl;
	cout << "B " << B.printArray() << endl;
	cout << "C " << C.printArray() << endl;
	cout << "D " << D.printArray() << endl;
	D.shrinkArray(2);
	cout << "D " << D.printArray() << endl;
	D.addElement(99);
	D.addElement(101);
	cout << "D " << D.printArray() << endl;
	cout << "D size is " << D.getSize() << endl;
	pE->addElement(100);
	cout << "pE " << pE->printArray() << endl;
	delete pE;

	cout << "Looking up B postion 3: " << B.getElement(3) << endl; //shows element at index 3 of set b then changes index 3 at b to 88 then displays the chnage
	cout << "Changing B postion 3 to 88." << endl;
	B.setElement(3, 88);
	cout << "B " << B.printArray() << endl;

	return 0;
}