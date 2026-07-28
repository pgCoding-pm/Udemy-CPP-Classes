#include <iostream>
#include "IntContainer.h"

using namespace std;

IntContainer::IntContainer() : internalVal{ new int{0} } {

}

IntContainer::IntContainer(const IntContainer& intCopy)
	: internalVal{ new int {intCopy.getValue()} } { // copy constructor using deep copy by copying pointer
	cout << "Called Copy Constructor" << endl;
}

IntContainer::IntContainer(IntContainer&& other) noexcept
	: internalVal{ other.internalVal } { // a shallow move constructor
	cout << "Called Move Constructor" << endl;
	other.internalVal = nullptr; // the other IntContainer no longer owns the pter

}

IntContainer& IntContainer::operator=(const IntContainer& rhs) { // Copy assignment operator
	if (internalVal != rhs.internalVal) // Make sure we aren't copying to ourselves
		*internalVal = rhs.getValue(); // deep copy
	cout << "Calling assignment copy operator" << endl;
	return *this;
}

IntContainer& IntContainer::operator=(IntContainer&& rhs) noexcept { // Move assignment operator
	if (internalVal != rhs.internalVal) {// Make sure we aren't copying to ourselves
		delete internalVal;
		internalVal = rhs.internalVal; // deep copy
		rhs.internalVal = nullptr;
	}
	cout << "Calling move assignment operator" << endl;
	return *this;
}


IntContainer::IntContainer(int value) : internalVal{ new int {value} } {
	cout << "one param constructor" << endl;
}


bool IntContainer::operator!=(const IntContainer& other) const { // comparison operator
	cout << "Calling != operator" << endl;
	if (internalVal != other.internalVal) // Make sure we aren't copying to ourselves
		return true;

	if (getValue() != other.getValue())
		return true;

	return false;
}

bool IntContainer::operator==(const IntContainer& other) const { // comparison operator
	cout << "Calling == operator" << endl;
	if (internalVal == other.internalVal) // Make sure we aren't copying to ourselves
		return true;

	if (getValue() == other.getValue())
		return true;

	return false;
}

void IntContainer::setValue(int newValue) {
	*internalVal = newValue;
}

int IntContainer::getValue() const {
	return *internalVal;
}

IntContainer::~IntContainer() {
	cout << "IntContainer is destructed" << endl;
	delete internalVal;
}

// Operators outside of class to allow us to overload for specific static argument types 

IntContainer operator* (const IntContainer& lhs, const IntContainer& rhs) {
	return IntContainer{ lhs.getValue() * rhs.getValue() };
}

IntContainer operator* (int lhs, const IntContainer& rhs) {
	return IntContainer{ lhs * rhs.getValue() };
}

IntContainer operator* (const IntContainer& lhs, int rhs) {
	return IntContainer{ lhs.getValue() * rhs };
}

