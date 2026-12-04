#include <iostream>
using namespace std;
int main()
{
    //input phase
	float quantity, total;

	cout << "Enter the quantity of apples purchased: ";
	cin >> quantity;
	//processing and output phase
	if (quantity > 100)
	{
		total = quantity * 0.10;
		cout << "Price per pound: $0.10" << endl;
		cout << "Total cost: $" << total << endl;
	}
	else if (quantity >= 50) 
	{
		total = quantity * 0.25;
		cout << "Price per pound: $0.25" << endl;
		cout << "Total cost: $" << total << endl;
	}
	else
	{
		total = quantity * 0.50;
		cout << "Price per pound: $0.50" << endl;
		cout << "Total cost: $" << total << endl;
	}

	return 0;
}