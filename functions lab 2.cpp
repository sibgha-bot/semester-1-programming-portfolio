// lab manual 11 nov.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


/*int visits = 0;

void increaseVisits();
void displayVisits();
int main()
{
	increaseVisits();
	displayVisits();
	increaseVisits();
	displayVisits();
	increaseVisits();
	displayVisits();

}
void increaseVisits()
{
	visits = visits + 1;
}
void displayVisits()
{
	cout << visits << endl;
}*/





/*const int fee = 500;
int totalAmount();
int main()
{
	int total;
	total = totalAmount();
	cout << "total payable fee is: " << total;
}
int totalAmount()
{
	int coursefee, totalAmount;
	cout << "enter course fee" << endl;
	cin >> coursefee;
	totalAmount = coursefee + fee;
	return totalAmount;
}*/





/*char sum(int, int);
int main()
{
	int num1, num2, result;
	cout << "enter 1 numbers to add" << endl;
	cin >> num1;
	cout << "enetr 2 number" << endl;
	cin >> num2;
	result=sum(num1, num2);
	cout << result;
}
char sum(int num1, int num2)
{
	int sum;
	sum = num1 + num2;
	return sum;
}*/




/*bool isValidMarks(int);
int main()
{
	int marks;

	cout << "Enter marks: ";
	cin >> marks;

	if (isValidMarks(marks))
	{
		cout << "Valid marks" << endl;
	}
	else
	{
		cout << "Invalid marks" << endl;
	}

	return 0;
}
bool isValidMarks(int marks)
{
	if (marks >= 0 && marks <= 100)
	{
		return true;
	}
	else
	{
		return false;
	}
}*/





/*bool isPositive(int);
int main()
{
	int number;
	int positiveCount = 0;

	for (int i = 1; i <= 5; i++)
	{
		cout << "Enter an integer: ";
		cin >> number;

		if (isPositive(number))
		{
			positiveCount++;
		}
	}

	cout << "Positive numbers = " << positiveCount << endl;

	return 0;
}
bool isPositive(int number)
{
	return number > 0;
}*/




/*void swapValues(int&, int&);
int main()
{
	int a, b;

	cout << "Enter value of a: ";
	cin >> a;

	cout << "Enter value of b: ";
	cin >> b;

	cout << "Before swap: a = " << a << ", b = " << b << endl;

	swapValues(a, b);

	cout << "After swap: a = " << a << ", b = " << b << endl;

	return 0;
}
void swapValues(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}*/




void addBonusByValue(int);
void addBonusByReference(int&);

int main()
{
	int marks1 = 70;
	int marks2 = 70;

	addBonusByValue(marks1);
	addBonusByReference(marks2);

	cout << "After pass by value: " << marks1 << endl;
	cout << "After pass by reference: " << marks2 << endl;

	return 0;
}
void addBonusByValue(int marks)
{
	marks = marks + 5;
}
void addBonusByReference(int& marks)
{
	marks = marks + 5;
}