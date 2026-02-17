// Binary Check
#include <iostream>
#include <string>
using namespace std;

class Binary {

private:
	string s;

public:
	//Declarations
	void userInput();
	void check_binary();
   

};

void Binary::userInput()
{
	cout << "Enter a binary number : " << endl;
	cin >> s;
}

void Binary::check_binary()
{
	for (int i = 0; i < s.length(); i++) {
		if (s.at(i) != '0' && s.at(i) != '1') {
			cout << "Incorrect Binary Format entered" << endl;
			exit(0);
		}
	}

	cout << "Binary Number : " << s << endl;
}



int main() {

	Binary bNum;
	bNum.userInput();
	bNum.check_binary();
	return 0;
}

// =================================

#include <iostream>
#include <string>
using namespace std;

class Binary {

private:
	string s;

public:
	//Declarations
	void userInput();
	void check_binary();
	void reverse_binary();
	void display();

};

void Binary::userInput()
{
	cout << "Enter a binary number : " << endl;
	cin >> s;
}

void Binary::check_binary()
{
	for (int i = 0; i < s.length(); i++) {
		if (s.at(i) != '0' && s.at(i) != '1') {
			cout << "Incorrect Binary Format entered" << endl;
			exit(0);
		}
	}

	cout << "Binary Number : " << s << endl;
}

void Binary::reverse_binary()
{
	check_binary();

	for (int i = 0; i < s.length(); i++) {
		if (s.at(i) == '0') {
			s.at(i) = '1';
		}
		else
		{
			s.at(i) = '0';
		}
	}

}

void Binary::display()
{
	cout << "The Number is : " << endl;
	for (int i = 0; i < s.length(); i++) {
		cout << s.at(i);
	}
	cout << endl;
}



int main() {

	Binary bNum;
	bNum.userInput();
	bNum.check_binary();
	bNum.display();
	bNum.reverse_binary();
	bNum.display();
	return 0;
}

