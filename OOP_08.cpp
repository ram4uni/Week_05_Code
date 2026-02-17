#include <iostream>
#include <string>
using namespace std;
// using Arrays in Classes

class Store {
private:
	int itemId[10];
	int itemPrice[10];
	int counter;

public:
	void initialise() { counter = 0; }
	void setPrice();
	void display();

};


void Store::setPrice()
{
	cout << "Enter Id of the item no :" << counter + 1 << endl;
	cin >> itemId[counter];
	cout << "Enter Price of the item  :" << endl;
	cin >> itemPrice[counter];
	counter++;
}

void Store::display()
{
	for (int i = 0; i < counter; i++)
	{
		cout << "The price of the item with ID " << itemId[i] << " is " << itemPrice[i] << endl;
	}
}



int main() {

	Store RamStore;
	RamStore.initialise();
	//RamStore.setPrice();
	//RamStore.setPrice();
	//RamStore.setPrice();
	//RamStore.display();

	for (int i = 0; i < 3; i++)
	{
		RamStore.setPrice();
	}

	RamStore.display();

	return 0;
}

