#include <iostream>
using namespace std;
int main()
{
    string lname, code;
    int hours;
	//input phase
	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your code (Capital Letters Only): ";
	cin >> code;
	cout << "Enter the number of hours worked: ";
	cin >> hours;
	//processing and output phase
	if (code == "E")
	{
		cout << "Last name: " << lname << endl;
		cout << "Hours worked: " << hours << endl;
		cout << "Pay rate: $25.00" << endl;
		cout << "Your pay is: $" << hours * 25.00 << endl;
	}
	else if (code == "J")
	{
		cout << "Last name: " << lname << endl;
		cout << "Hours worked: " << hours << endl;
		cout << "Pay rate: $20.00" << endl;
		cout << "Your pay is: $" << hours * 20.00 << endl;
	}
	else if (code == "A")
	{
		cout << "Last name: " << lname << endl;
		cout << "Hours worked: " << hours << endl;
		cout << "Pay rate: $15.00" << endl;
		cout << "Your pay is: $" << hours * 15.00 << endl;
	}
	else
	{
		cout << "Invalid code entered." << endl;
	}
	return 0;

}

