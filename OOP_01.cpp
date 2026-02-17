#include <iostream>
#include <string>
using namespace std;

class Cat {

public:
	// Data Members
	string name;
	int age;

	//Member Functions
	void makeSound() {
		cout << name << " says Meow" << endl;
	}

protected:

private:

};



int main() {

	Cat Cat01;
	Cat01.name = "Garfield";
	Cat01.age = 5;
	Cat01.makeSound();
	
	Cat newCat;
	newCat.name = "Furry Ball";
	newCat.makeSound();
	return 0;
}