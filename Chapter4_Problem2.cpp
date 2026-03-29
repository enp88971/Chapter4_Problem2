/*
* File Name: Chapter4_Problem2
* Programmer: Emily Persinger
* Due Date: 3/28/26
* Requirements: calculate the charge for shipping a package based off the weight and distance.
*/

#include <iostream>
using namespace std;

int main()
{
	double weight, distance;
	double rate = 0.0;
	int segments = 0;
	double total = 0.0;

	//get user input
	cout << "Enter the package weight (kg): ";
	cin >> weight;

	cout << "Enter the shipping distance (miles): ";
	cin >> distance;

	//validate weight
	if (weight <= 0 || weight > 20) {
		cout << "Invalid weight. Must be between 0 and 20 kg.\n";
		return 0;
	}
	//validate distance
	if (distance < 10 || distance > 3000) {
		cout << "Invalid distance. Must be between 10 and 3000 miles.\n";
		return 0;
	}

	//determine weight
	if (weight <= 2)
		rate = 1.10;
	else if (weight <= 6)
		rate = 2.20;
	else if (weight <= 10)
		rate = 3.70;
	else
		rate = 4.80;

	//calculate number of 500 mile segments
	segments = distance / 500;
	if ((int)distance % 500 != 0)
		segments++;

	//calculate total charge
	total = segments * rate;

	// display result
	cout << "Shipping charge: $" << total << endl;

	return 0;
}

