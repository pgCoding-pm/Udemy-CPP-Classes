#pragma once
#include <iostream>

using namespace std;

class IntContainer {
public:
	IntContainer(); //no parameter constructor

	explicit IntContainer(int value); //single parameter constructor

	bool operator!=(const IntContainer& other) const; // == operator

	bool operator==(const IntContainer& other) const; // != operator (required if you have custom == operator)

	void setValue(int newValue); //setter

	int getValue() const; //getter

	~IntContainer();

	//
	//             The big five 
	//if nonne of these are created as custom, then the default ones will be provided automatically, and do shallow copy
	//
	IntContainer(const IntContainer& intCopy); // copy constructor using deep copy by copying pointer
	
	IntContainer(IntContainer&& other) noexcept; // a shallow move constructor

	IntContainer& operator=(const IntContainer& rhs); // Copy assignment operator

	IntContainer& operator=(IntContainer&& rhs) noexcept; // Move assignment operator

	IntContainer operator*(const IntContainer& rhs) const;
private:
	int* internalVal;
};

//friend operator
IntContainer operator* (const IntContainer& lhs, const IntContainer& rhs);
IntContainer operator* (int lhs, const IntContainer& rhs);
IntContainer operator* (const IntContainer& lhs, int rhs);