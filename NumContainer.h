#pragma once
#include <iostream>

using namespace std;

template<typename T>
class NumContainer
{
public:
	NumContainer() : ptr{ new T{} } {// default constructor
	}

	explicit NumContainer(const T& val) : ptr{ new T{val} } {// default constructor

	}
	// big five
	~NumContainer() { // destructor
		delete ptr;
	}

	NumContainer(const NumContainer<T>& other) // Copy Constructor - deep copy
		: ptr{ new T{other.getValue()} } {
	}

	NumContainer(NumContainer&& other) // Move Constructor
		: ptr{ other.ptr } {
		other.ptr = nullptr;
	}

	T getValue() const { // Getter
		if (ptr)
			return *ptr;
		else
			return T{};
	}

	void setValue(const T& val) {
		if (ptr == nullptr)
			ptr = new T{ val };
		else
			*ptr = val;
	}

	bool operator==(const NumContainer& other) const { // comparison operator
		cout << "Calling == operator" << endl;
		if (ptr == other.ptr) // Make sure we aren't copying to ourselves
			return true;

		if (getValue() == other.getValue())
			return true;

		return false;
	}

	bool operator!=(const NumContainer& other) const { // comparison operator
		cout << "Calling != operator" << endl;
		if (ptr != other.ptr) // Make sure we aren't copying to ourselves
			return true;

		if (getValue() != other.getValue())
			return true;

		return false;
	}

	NumContainer& operator=(const NumContainer& rhs) { // Copy assignment operator
		//if (ptr != rhs.ptr) // Make sure we aren't copying to ourselves
		//	*ptr = rhs.getValue(); // deep copy
		cout << "Calling assignment copy operator" << endl;
		if (*this == rhs) //self assignment check
			return *this;
		if (ptr == nullptr)
			ptr = new T{ rhs.getValue() };
		else
			*ptr = rhs.getValue(); // Otherwise, make a deep copy and return *this
	
		return *this;
	}

	NumContainer& operator=(NumContainer&& rhs) noexcept { // Move assignment operator
			//if (ptr != rhs.ptr) {// Make sure we aren't copying to ourselves
			//	delete ptr;
		if (*this == rhs) //self assignment check
			return *this;
		delete ptr;
		ptr = rhs.ptr; // deep copy
		rhs.ptr = nullptr;
		cout << "Calling move assignment operator" << endl;
		return *this;
	}

private:
	T* ptr;

};