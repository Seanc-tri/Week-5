#include <iostream>
using namespace std;
int main()
{
    float salary, tax, taxamount;
	//input phase
    cout << "Enter your annual salary: $";
    cin >> salary;
	//processing phase
    if (salary > 100000)
    {
        tax = .4;
    }
	else if (salary >= 50000)
	{
		tax = .35;
	}
	else if (salary < 50000)
	{
		tax = .25;
	}
	else
	{
		cout << "Invalid input. Please enter a valid salary." << endl;
	}
	taxamount = salary * tax;
	//output phase
	cout << "Your annual salary is: $" << salary << endl;
	cout << "Your tax rate is: " << tax * 100 << "%" << endl;
	cout << "Your tax amount is: $" << taxamount << endl;
	
	return 0;
}

