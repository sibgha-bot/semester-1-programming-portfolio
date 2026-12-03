// ConsoleApplication4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	/*int x = -3, y = 0, z = 0;

	x < 0 ? y = 10 : z = 20;
	cout << "?: = y=" << y << "z=" << z << endl;

	y = 0; z = 0;
	if (x < 0)
		y = 10;
	else
		z = 20;
	cout << "if/else = y=" << y << "z=" << z << endl;*/




	/*const double PAY_RATE = 50.0;
	const int MIN_HOURS = 5;
	double hours, charges;

	cout << "how many hours were worked?";
	cin >> hours;

	hours = hours < MIN_HOURS ? MIN_HOURS : hours;

	charges = PAY_RATE * hours;
	cout << fixed << showpoint << setprecision(2) << "the charges are $" << charges << endl;*/

	



	/*cout << "our TVs come in three models:\n";
	cout << "the 100, 200, and 300. which do u want?";
	cin >> modelNum;

	cout << "the model has the following features:\n";
	switch (modelNum)
	{
	case 300: cout << "\tpicture-in-a-picture.\n";
	case 200: cout << "\tstereo sound.\n";
	case 100: cout << "\tremote control.\n";
		break;
	default: cout << "you can only choose the 100,";
		cout << "200, or 300.\n";*/





	/*char choice;
	
	cout << "enter A, B, or C";
	cin >> choice;

    switch (choice)
    {
	case 'A':
	case 'a': cout << "you entered a";
		break;
	case 'B':
	case 'b': cout << "you entered b";
		break;
	case 'C':
	case 'c': cout << "you entered c";
		break;
	default: cout << "you did not entered A, B, or C";*/




	/*int number;

	cout << "enter number less than 10 ";
	cin >> number;
 
	while (number >=10)
	{
		cout << "invalid entry" << endl;
		cout << "enter a number les than 10" << endl;
		cin >> number;

	}
	cout << "you entered " << number << endl;*/





	/*int marks;
	string score;

	cout << "enter marks" << endl;
	cin >> marks;

	score = marks >= 50 ? "pass" : "fail";
	cout << score << endl;*/




	int num1, num2, larger;

	cout << "enter num1" << endl;
	cin >> num1;
	cout << "enter num2" << endl;
	cin >> num2;

	larger = num1 > num2 ? num1 : num2;
	cout << "The larger number is " << larger << endl;

	return 0; 
}

