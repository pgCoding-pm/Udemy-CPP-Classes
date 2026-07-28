#include <iostream>
#include "MyClass.h"

using namespace std;

auto MyClass::count = 0;

MyClass::MyClass() : member{ 0 } {
	cout << "count: " << ++count << endl;
}

MyClass::~MyClass() {
	cout << "destructor count: " << --count << endl;
}

int MyClass::getCount() {
	return MyClass::count;
}
