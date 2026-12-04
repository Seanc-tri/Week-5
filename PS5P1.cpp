#include <iostream>
using namespace std;
int main()
{
    //input phase
	string lname;
    int score;

	cout << "Enter your last name: ";
	cin >> lname;
	cout << "Enter your score: ";
	cin >> score;
	//processing and output phase
	if (score >= 90)
	{
		cout << lname << " has an A." << endl;
	}
	else if (score >= 80)
	{
		cout << lname << " has a B." << endl;
	}
	else if (score >= 70)
	{
		cout << lname << " has a C." << endl;
	}
	else if (score >= 60)
	{
		cout << lname << " has a D." << endl;
	}
	else
	{
		cout << lname << " has an F." << endl;
	
	}

	return 0;
}
