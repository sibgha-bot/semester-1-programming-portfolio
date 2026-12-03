// lab 25-11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
#include <string>

int main()
{  
	
	const int SIZE = 5;
	string studentName[SIZE];

	const int ROWS = 5, COLS = 3;
	int studentMarks[ROWS][COLS];

	for (int index = 0; index < 5; index++)
	{
		cout << "enter name of the student " << (index + 1) << endl;
		cin >> studentName[index];
	}

	for (int row = 0; row < 5; row++)
	{
		int total = 0, average = 0, distinction = 0, merit = 0, pass = 0, fail = 0;
		string grade;
		for (int col = 0; col < 3; col++)
		{
		   
			cout << "enter the marks of subject " << (col + 1) << " of student " << (row+1) << endl;
			cin >> studentMarks[row][col];
	        total = total + studentMarks[row][col];
			

		}
		cout << "Name: " << studentName[row] << endl;
		cout << "Total is " << total << endl;
		average = total / 3;
		cout << "Average is " << average << endl;
		

		if (average >= 70)
		{
			grade = "distinction";
			distinction++;
		}
		else if (average >= 55)
		{
			grade = "merit";
			merit++;
		}
		else if (average >= 40)
		{
			grade = "pass";
			pass++;
		}
		else
		{
			grade = "fail";
			fail++;
		}
		cout << "Award of the student is " << grade << endl;
	}
	
	
	
}