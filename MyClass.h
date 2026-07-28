#pragma once
class MyClass {
public:
	MyClass();
	~MyClass();

	static int getCount();

private:
	int member;
	static int count;
};

