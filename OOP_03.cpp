#include <iostream>
#include <string>
using namespace std;

class Values {

private:
	int a, b, c;

	void printSomething() {
		cout << "I am in Private " << endl;
	}

public:

	int d, e;

	void setValue(int a1, int b1, int c1) {
		a = a1;
		b = b1;
		c = c1;
	}

	void getValues() {
		cout << "The value of a : " << a << endl;
		cout << "The value of b : " << b << endl;
		cout << "The value of c : " << c << endl;
		cout << "The value of d : " << d << endl;
		cout << "The value of e : " << e << endl;
	}
};



int main() {

	Values v01;

	v01.setValue(44, 22, 123);
	v01.getValues();
	return 0;
}