// use OOP_06.cpp to work on separate compilation

// ====== HEADER ======================

#ifndef CAR_H
#define CAR_H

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

#endif // !CAR_H

//========== CPP file ====================

#include "Car.h"
#include <iostream>

using namespace std;

// Definitions

void Car::setNumDoors(int numDoors)
{
	this->numDoors = numDoors;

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

void Car::PrintDetails() {
	cout << "Print the Details " << endl;
}

// --------------- MAIN ------------------

#include <iostream>
#include <string>
#include "Car.h"


using namespace std;

int main() {

	Car myCar;
	myCar.setNumDoors(3);
	myCar.setNumWindows(5);
	myCar.setColour("white");

	Car yourCar;
	yourCar.setNumDoors(5);
	yourCar.setNumWindows(6);
	yourCar.setColour("Red");

	myCar.PrintDetails();
	yourCar.PrintDetails();

	return 0;
}
