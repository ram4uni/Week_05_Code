#include <iostream>
#include <string>
using namespace std;

class Car {

public:
	void CarDetails(); // Function Declaration

};


void Car::CarDetails() {
	cout << "This is Car Details function" << endl;
}


int main() {

	
	return 0;
}

// ---------- 2---------------

#include <iostream>
#include <string>
using namespace std;

class Car {

private:
	int numDoors;
	int numWindows;
	string colour;

public:
	//Declarations
	void setNumDoors(int numDoors);
	void setNumWindows(int numWindows);
	void setColour(string colour);

	int getNumDoors();
	int getNumWindows();
	string getColour();

	void PrintDetails();
};

// Definitions

void Car::setNumDoors(int numDoors)
{
	this-> numDoors = numDoors;

}

void Car::setNumWindows(int numWindows)
{
	this->numWindows = numWindows;
}

void Car::setColour(string colour)
{
	this->colour = colour;
}

int Car::getNumDoors()
{
	return numDoors;
}

int Car::getNumWindows()
{
	return numWindows;
}

string Car::getColour()
{
	return colour;
}

void Car::PrintDetails()
{
	cout << "The Car has " << numDoors << " and " << numWindows << " windows and the colour is " << colour << endl;
}


int main() {

	Car myCar;
	myCar.setNumDoors(3);
	myCar.setNumWindows(5);
	myCar.setColour("white");

	Car yourCar;
	yourCar.setNumDoors(5);
	yourCar.setNumWindows(6);
	yourCar.setColour("black");

	myCar.PrintDetails();
	yourCar.PrintDetails();

	return 0;
}
