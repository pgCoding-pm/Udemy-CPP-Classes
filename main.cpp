#include <iostream>
#include <vector>
#include <iomanip>
#include <format>
#include <chrono>
#include "IntContainer.h"
//#include "NumContainer.h"
#include "MyClass.h"

using namespace std;


//class Student {
//public:
//	Student(const string& studentName, int studentID, int studentYear) {
//		setName(studentName);
//		setID(studentID);
//		setYear(studentYear);
//	}
//
//	//Student(const string& studentName, int studentID, int studentYear)
//	//	: name{setName(studentName)}, ID{ setID(studentID) }, year{ setYear(studentYear) } {
//	//}
//	//Student(const string& studentName, int studentID, int studentYear)
//	//	: name{ new string{studentName} }, ID{ studentID }, year{ studentYear } {
//	//}
//	//Student(const char* rsName, int studentID, int studentYear) //Overloaded Constructor
//	//	: name{ rsName }, ID{ studentID }, year{ studentYear } {
//
//	//}
//	Student(const char* rsName, int studentID, int studentYear) //Used to call other constructor
//		: Student{ string{rsName }, studentID, studentYear } {
//
//	} 
//	~Student() {// default destructor
//		cout << "Default Destructor for \"" << name << "\"" << endl;
//		//delete name;
//	}
//
//	void sayHello() const { //member functions
//		cout << name << " says hello" << endl;
//	}
//	void setName(const string& newName) {
//		if (newName != "") {
//			name = newName;
//		}
//		else
//			cout << "Invalid value: name cannot be an empty string" << endl;
//
//	}
//	void setID(int newID) {
//		if (newID > 0 and newID < 1000000) {
//			ID = newID;
//		}
//		else {
//			cout << "Invalid value; ID must be between 1 and 999999" << endl;
//		}
//
//	}
//	int getCurrentYear() const {
//		int currentyear;
//		const auto now = chrono::system_clock::now();
//		currentyear = stoi(format("{:%Y}", now));
//		return currentyear;
//	}
//	void setYear(int newYear) {
//		int currentyear = getCurrentYear();
//
//		if (newYear >= currentyear) {
//			year = newYear;
//		}
//		else {
//			cout << "Invalid value: year must be greater or equal to " << currentyear << endl;
//		}
//	}
//	string getName() const {
//		return name;
//	}
//	int getID() const {
//		return ID;
//	}
//	int getYear() const {
//		return year;
//	}
//	bool isGraduated() const {
//		int currentyear = getCurrentYear();
//		if (currentyear > year) {
//			return true;
//		}
//		else
//			return false;
//	}
//private:
//	string name;
//	int ID;
//	int year;
//
//};

//int main() {
//
//	const Student stu1("Gary", 1, 2026);
//	cout << setfill('0') << boolalpha;
//	stu1.sayHello();
//	cout << "\"" << stu1.getName() << "\" isGraduated = " << stu1.isGraduated() << endl;
//	//Student stu2("Emily", 0002, 2020);
//
//
//	//stu1.name = "Gary";
//	//stu1.ID = 0001;
//	//stu1.year = 2026;
//
//	//stu2.name = "Emily";
//	//stu2.ID = 0002;
//	//stu2.year = 2028;
//
//	//vector<Student> students = { stu1, stu2 };
//
//	//for (Student& student : students) {
//	//	cout << "sutcent name: " << student.name;
//	//	cout << ", ID: " << setw(6) << student.ID;
//	//	cout << ", Year: " << student.year << endl; 
//	//}
//
//	cout << endl;
//
//	return 0;
//}

// class Iheritance
//class Vehicle {
//public:
//	Vehicle(const string& inName, int inCapacity) 
//		: name{ inName }, capacity{ inCapacity } {
//
//	}
//	//virtual void run() {// Virtual means child class can override this funtion
//	//	cout << getName() << " with " << getCapacity() << " people running" << endl;
//	//}
//	virtual void run() = 0; // Pure virtual function meaning the class is abstract
//	string getName() const {
//		return name;
//	}
//	int getCapacity() {
//		return capacity;
//	}
//	void setCapacity(int inCapacity) {
//		if (inCapacity < 0)
//			return;
//		else
//			capacity = inCapacity;
//	}
//private:
//	string name;
//	int capacity;
//};
//
//class Car : public Vehicle {
//public:
//	Car(const string& inName, const string& inMake, const string& inModel, int inCapacity)
//		: Vehicle{ inName, inCapacity } {
//		make = inMake;
//		model = inModel;
//	}
//	string GetMake() {
//		return make;
//	}
//	string GetModel() {
//		return model;
//	}
//	void setCapacity(int inCapacity) {
//		if (inCapacity < 0 || inCapacity > 15) {
//			cout << "Invalid Value; Capacity must be between 0 an 15" << endl;
//			return;
//		} else
//			setCapacity(inCapacity);
//	}
//	virtual void run() override { // override allows you to override the version of run in the parent class 
//		cout << getName() << " is a " << GetMake() << " " << GetModel() << " and has capcity of " << getCapacity() << endl;
//	}
//private:
//	string make;
//	string model;
//};
//
//int main() {
//	Vehicle vehicle{ "LightYears2000", 1000 };
//	//vehicle.run();
//	Car car{ "myCar", "Toyota", "Rav4", 16 };
//	Vehicle* carAsVehicle = &car;
//	cout << car.getName() << " is a " << car.GetMake() << " " << car.GetModel() << endl;
//	car.run();
//	carAsVehicle->run(); // polymorphism - uses a v table to find the correct function to call
//	return 0;
//}


//IntContainer newIntCont(int val) {
//	IntContainer dInt{ val };
//	return dInt;
//}

int main() {
	//IntContainer int1{ 20 };
	//int1 = newIntCont(22);
	//IntContainer int2{ 21 };
	//int1 = int2;
	//if (int1 == int2)
	//	cout << "int1 is equal to int2" << endl;
	//else
	//	cout << "int1 is NOT equal to int2" << endl;

	////IntContainer int2 = int1; // default copy constructor will copy all the values
	////int2.setValue(40);
	//cout << int1.getValue() << endl;
	//cout << int2.getValue() << endl;


	// Use NumContainer
	//IntContainer int1{ 10 };
	//IntContainer int2{ 5 };
	//IntContainer int3{ 3 * int1};
	//
	////flt1 = flt3;

	//cout << "int1 Value: " << int1.getValue() << endl;
	//cout << "int2 Value: " << int2.getValue() << endl;
	//cout << "int3 Value: " << int3.getValue() << endl;

	MyClass mc1;
	MyClass mc2;

	cout << "MyClass::count: " << MyClass::getCount() << endl;
	cout << "MyClass::count: " << MyClass::getCount() << endl;
	cout << "MyClass::count: " << MyClass::getCount() << endl;
	cout << "MyClass::count: " << MyClass::getCount() << endl;

	return 0;
}