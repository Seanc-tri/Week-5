#include <iostream>
using namespace std;
int main()
{
    float weight, total, rate;
	//input phase
	cout << "Enter the weight of the metal: ";
	cin >> weight;
	//processing phase
	if (weight <= 0)
	{
		cout << "Invalid weight. Please enter a positive value." << endl;
		return 1;
	}
	
	if (weight > 100)
	{
		rate = .50; 
	}
	else if (weight >= 30 )
	{
		rate = .25;
	}
	else if(weight >= 20)
	{
		rate = .20;
	}
	else 
	{
		rate = .10;
	}
	total = weight * rate;
	//output phase
	cout << "The weight of the metal is: " << weight << " pounds" << endl;
	cout << "The rate is: $" << rate << " per pound" << endl;
	cout << "The total cost is: $" << total << endl;
	
	return 0;
}
