#include <iostream>
#include <string>
using namespace std;

class Student {

private:
	string _name = "RK";
	int _age = 20;
	float _height = 5.85f;

public:
	char Grade;

	void PrintInfo() {
		cout << "Studnet Name : " << _name << endl;
		cout << "Studnet Age : " << _age << endl;
		cout << "Studnet Height : " << _height << endl;
		cout << "Studnet Grade : " << Grade << endl;
	}

};



int main() {

	Student S01;
	S01.PrintInfo();

	S01.Grade = 'A';
	S01.PrintInfo();

	cout << " ================================ " << endl;
	Student S02;
	S02.PrintInfo();

	S02.Grade = 'A';
	S02.PrintInfo();
	cout << " ================================ " << endl;

	return 0;
}