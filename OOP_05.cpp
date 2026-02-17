#include <iostream>
#include <string>
using namespace std;

class Student {

private:
	string _name;
	//int count = 0; // Object Member
	static int count; // we get an error.we need to initialise it outside the class

public:
	void setName(string n) {
		_name = n;
		count++;
	}

	void getName() {
		cout << "The Student Name : " << _name << " and the count is : " << count << endl;
	}

};

int Student::count;

int main() {

	Student s1;
	s1.setName("RK");
	s1.getName();
	Student s2;
	s2.setName("Vish");
	
	s2.getName();
	//s1.getName();
	//s2.getName();

	Student s3;
	s3.setName("Jack");

	s3.getName();

	Student s4;
	s4.setName("Joe");

	s4.getName();
	return 0;
}