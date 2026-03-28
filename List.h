#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <cstdlib>
#include "defs.h"

using namespace std;

template <class T>
class List {

	public:
		// constructor
		List();
				
		// destructor
		~List();
		
		// operator overloads
		List<T>& operator+=(const T&);
		List<T>& operator-=(const T&);

		// index operator (two versions)
		T& operator[](int index);
		const T& operator[](int index) const;

		// other
		int getSize() const;
		bool isFull() const;
        void clear();
	
	private:
		int numElements;
		T* elements;
};


// Constructor
template <class T>
List<T>::List(){
	elements = new T[MAX_ARRAY];
	numElements = 0;
}

// Destructor
template <class T>
List<T>::~List(){
	delete [] elements;
}

// += operator (replaces add)
template <class T>
List<T>& List<T>::operator+=(const T& item){
	if (numElements >= MAX_ARRAY) return *this;
	elements[numElements++] = item;
	return *this;
}

// -= operator (replaces remove)
template <class T>
List<T>& List<T>::operator-=(const T& item){
	int index = 0;

	while (index < numElements){
		if (elements[index] == item){
			--numElements;
			break;
		}
		++index;
	}

	while (index < numElements){
		elements[index] = elements[index + 1];
		++index;
	}

	return *this;
}

// Non-const []
template <class T>
T& List<T>::operator[](int index){
	if (index < 0 || index >= numElements){
		cerr << "List index out of bounds" << endl;
		exit(1);
	}
	return elements[index];
}

// Const []
template <class T>
const T& List<T>::operator[](int index) const{
	if (index < 0 || index >= numElements){
		cerr << "List index out of bounds" << endl;
		exit(1);
	}
	return elements[index];
}

// getSize
template <class T>
int List<T>::getSize() const{
	return numElements;
}

// isFull
template <class T>
bool List<T>::isFull() const{
	return numElements >= MAX_ARRAY;
}

// clear
template <class T>
void List<T>::clear(){
	numElements = 0;
}

#endif