/**
 * Lab11_nlehman5.cpp
 * Nathaniel Lehman
 * 11/29/26
 * Handling Exceptions With Vectors
 */

#include<iostream>
#include<vector>
#include<string>
using namespace std;

/**
Here are my comments for this lab: overall pretty good, it was a bit confusing understanding
the structure but refering to the slides helped.
A lot of trial and error making sure the code I put worked.
Setting up the vector was good, the throw and catches was good. Overall coming out of this feeling pretty good.
/

int main()
{
	std::vector<std::string> Cities = {"Columbus", "Cleveland", "Cincinnati", "Toledo", "Akron", "Canton", "Dayton" };

	int Number;

	cout << "Enter a number 0 - 6 to select a City: ";
	cin >> Number;

	try
	{
		if (Number < 0)
		{
			cout << "The city at Index Number: 0 is " << Cities.front() << endl;
			throw out_of_range("Number cannot be negative");
		}

		if (Number > 6)
		{
			cout << "The city at Index Number: 6 is " << Cities.back() << endl;
			throw out_of_range("Number is too large");
		}

		cout << "The city at Index Number: " <<Number<< " is " << Cities.at(Number) << endl;
	}
	catch (const out_of_range e)
	{
		cout << "An error has occured: " << e.what() << endl;
	}

	return 0;

}