//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Program: header file for class
// Process: creates a class for the main file and the impementation file
// Results: none
//
// Class: CS2020
// Section: 1002
// Term: Spring 2025
// Author: Austin Fathbruckner
//
// Reflection: I did not have any issues with the implentation file. I use the private class for things that only need to be acessed by the class. 
// I use public for the functions that is used by the main. 
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H

#include <iostream>
#include <cassert>
#include <string>

using namespace std;

const int ASIZE = 10; //delcares a constant size as 10

class DynamicArray {
public: 
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Function: DynamicArray default constructor
// Description: Creates a empty array with the initalized size
// Parameters: none
// Returns: none
// Author: Austin Fathbruckenr
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
	DynamicArray() : maxSize(ASIZE), last(-1) { //default constructor
	}
	DynamicArray(int arr[], int size); //constructor that handels arrays
	DynamicArray(int size); //constructor that takes a size of an array
	DynamicArray(const DynamicArray& set); //constructor that copies
	~DynamicArray(); //deconstructor
	const DynamicArray& operator=(const DynamicArray& set); //assignment operator
	void addElement(int value); //adds a element to a array
	void setElement(int index, int value); //puts a value at a index
	int getElement(int index) const; //finds a value at a index
	std::string printArray() const; //prints an array
	int getSize() const; //finds the size of an array
	void shrinkArray(int newSize); //shrinks an array to a new size
private: 
	int maxSize = 0; //maxsize of an array
	int last = 0; // Index of the last element in a array
	int* pArray = new int[maxSize]; //pointer of the dynamic array
};

#endif
