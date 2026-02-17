#include <iostream>
#include <string>
using namespace std;

class Student {

private:
	string _name;
	//int _age;
	int _age = 0;

public:
	void setName(string n) {
		_name = n;
	}

	string getName() {
		return _name;
	}

	void setAge(int a) {
		
		if (a > 0) {
			_age = a;
		}
		else
		{
			cout << "Invalid data";
		}
	}

	int getAge() {
		return _age;
	}




};



int main() {

	Student s1;
	s1.setName("Jack");
	s1.setAge(0);

	cout << "Student Name : " << s1.getName() << endl;
	cout << "Student Age : " << s1.getAge() << endl;


	Student s2;
	s2.setName("Joe");
	s2.setAge(20);

	cout << "Student Name : " << s2.getName() << endl;
	cout << "Student Age : " << s2.getAge() << endl;
	return 0;
}