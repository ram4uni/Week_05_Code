// ---------- Contructor 1  ------------------

#include <iostream>
#include <string>

using namespace std;

class Car {

private:
	string brand;
	int year;

public:
	// Car() {
	// 	cout << "The Car is Created" << endl;
	// }

    Car(string b, int y){
        brand = b;
        year = y; 
       // cout << "The " << brand << " is Created" << endl;
    }

    void PrintInfo(){
        cout << "The Brand of the car is : " << brand << " and the year manufactured is : " << year << endl;
    }
};


int main() {

	//Car car1;
	Car car2("RangeRover", 2024);
    car2.PrintInfo();

	return 0;
}


// ---------- Contructor Overload  ------------------