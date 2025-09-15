//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Program: implementation file for the h file
// Process: uses the class in the .h file to create functions
// Results: none
//
// Class: CS2020
// Section: 1002
// Term: Spring 2025
// Author: Austin Fathbruckner
//
// Reflection: The only issues I had here is using the assert feature in certin functions. I also had to think about how to add to an array usinging a temp array. 
// Overall this part went well. 
// Rule of Three: When using certin member functions, it is important you define them uniquely as it can cause issues within calling a function. Otherwise it will only call the default constructor. These 3 funcuntions are a destructor, copy constructor, and a assignment function.  
// You should always define deconstructor with ~, copy constructor &, and assignment = to avoid any function calling issues. 
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
#include "DynamicArray.h"
#include <iostream>

using namespace std;

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: DynamicArray constructor that takes array input
// Description: Creates a array with a value given by parameter
// Parameters: int arr[] the new array, int size the size of new array
// Returns: none
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
DynamicArray::DynamicArray(int arr[], int size) : maxSize(size), last(size - 1) {
	int i;
	
	for (i = 0; i < size; i++) { //for the size of the array it input the values into the array
		pArray[i] = arr[i];
	}
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: DynamicArray constructor with size of array only
// Description: Creates a empty array of a size given by parameter
// Parameters: int size is the size of the array
// Returns: none
// Author: Austin Fathbruckenr
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
DynamicArray::DynamicArray(int size) : maxSize(size), last(-1) { //makes the size of the array the size passed by parameter
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: DynamicArray copy constructor
// Description: makes a copy of another dynamic array
// Parameters: const DynamicArray& set to copy from 
// Returns: none
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
DynamicArray::DynamicArray(const DynamicArray& set) : maxSize(set.maxSize), last(set.last) {
	int i;

	for (i = 0; i <= last; i++) { //puts the DynamicArray into another set by the size of the copied set
		pArray[i] = set.pArray[i];
	}
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: ~DynamicArray destructor
// Description: deallocates the dynamic array memory
// Parameters: none
// Returns: none
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
DynamicArray::~DynamicArray() {
	delete[] pArray; //deallocates the whole array
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: DynamicArray operator= for assignement
// Description: puts one DynamicArray into another
// Parameters: const DynamicArray& set the array that will be assign 
// Returns: refrenece of the array
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
const DynamicArray& DynamicArray::operator=(const DynamicArray& set) {
	int i;

	delete[] pArray; //deallocates an old array, sets the new array size and last index, creates a new array with the new size, and then copies the old array into the new
	maxSize = set.maxSize;
	last = set.last;
	pArray = new int[maxSize];
	for (i = 0; i <= last; i++) {
			pArray[i] = set.pArray[i];
	}
	return *this; //returns the new array 
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: addElement
// Description: adds a new element to array and will expand if needed
// Parameters: int value to be added to array
// Returns: none
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
void DynamicArray::addElement(int value) {
	int i;
	int* temp = new int[maxSize + ASIZE]; //creates a temporary array with more space 

	if (last + 1 == maxSize) { //adds space if array is full, copies array into new array, deallocates old array makes the temporary array the new array and increasses size
		for (i = 0; i < maxSize; i++) {
			temp[i] = pArray[i];
		}
		delete[] pArray;
		pArray = temp;
		maxSize += ASIZE;
	}
	pArray[last + 1] = value; //adds value to end of index an increments index 
	last++;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: setElement
// Description: put a value at an index of a array
// Parameters: int index the location to change, int value the new value
// Returns: none
// Author: Austin Fathbruckenr
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
void DynamicArray::setElement(int index, int value) {
	assert((index >= 0) && (index <= last)); //checks index is in range and sets value at the index
	pArray[index] = value; //makes the element at the index the value inputed
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: getElement
// Description: gets the value at a index of a array
// Parameters: Purpose of each parameter is explained
// Returns: int of the value at a index
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
int DynamicArray::getElement(int index) const{
	assert((index >= 0) && (index <= last)); //checks index is in range and returns value at index
	return pArray[index]; //returns the value at the index
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: printArray
// Description: prints the information of a array
// Parameters: none
// Returns: std::string the array in a string
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
std::string DynamicArray::printArray() const{
	string result = "[ "; //string to add the vector to 
	int i;
	bool isEmpty = true; //used to see if an array is empty

	for (i = 0; i <= last; i++) { //adds values to string if it is not empty and puts a ", " in appropriate place
		result += to_string(pArray[i]);
		isEmpty = false;
			if (i != last) {
				result += ", ";
			}
	}

	if (isEmpty) { //the string if the array is empty
		return "Array is empty";
	}

	result += " ]"; 
	return result; //prints the string
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: getSize
// Description: returns the size of an array
// Parameters: none
// Returns: int the size of an array
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
int DynamicArray::getSize() const {
	return maxSize; //returns the size of array
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: shrinkArray
// Description: makes an array smaller
// Parameters: int newSize the new size of array
// Returns: none
// Author: Austin Fathbruckner
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
void DynamicArray::shrinkArray(int newSize) {
	int i;

	assert(newSize < maxSize); //checks that the newsize is smaller than the currrent, makes the index smaller, creates a new array with that size, puts elements into new array, dealocates old array, put new array into the array, and makes the size the new size
	if (newSize < last + 1) {
		last = newSize - 1;
	}
	int* temp = new int[newSize];

	for (i = 0; i <= last; i++) {
		temp[i] = pArray[i];
	}
	delete[] pArray;
	pArray = temp;
	maxSize = newSize;
}