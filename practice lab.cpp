// ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

/*#include <iostream>
using namespace std;
int main()
{
	int grandtotal = 0, subtotal1 = 0, subtotal2 = 0, subtotal3 = 0, subtotal4 = 0;
    int bill = 0;
    int choice;
    int quantity;
    
	cout << "select from the following menu: " << endl;
	cout << "1.burger(Rs 250), 2.pizza slice(Rs 300), 3.sandwich(Rs 180), 4.coffee(Rs 120)" << endl;
    cout << "Enter your choice:" << endl;
	cin >> choice;

	while (choice !=  0)
	{
		cout << "enter your quantity:" << endl;
		cin >> quantity;
		if (quantity <= 0)
		{
			cout << "invalid quantity!" << endl;
		}
		{
			switch (choice)
			{
			case 1: bill = 250 * quantity;
				subtotal1 = subtotal1 + bill;
				break;
			case 2: bill = 300 * quantity;
				subtotal2 = subtotal2 + bill;
				break;
			case 3: bill = 180 * quantity;
				subtotal3 = subtotal3 + bill;
				break;
			case 4: bill = 120 * quantity;
				subtotal4 = subtotal4 + bill;
				break;
			default: cout << "invalid choice" << endl;
				break;
			}
			cout << "select from the following menu: " << endl;
			cout << "1.burger(Rs 250), 2.pizza slice(Rs 300), 3.sandwich(Rs 180), 4.coffee(Rs 120)" << endl;
			cout << "enter your choice:" << endl;
			cin >> choice;
		}
	}
	grandtotal = subtotal1 + subtotal2 + subtotal3 + subtotal4;
	cout  << "your grand total is: " << grandtotal << endl;
	return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    float gpa;
    double income;
    char warning;

    cout << "Enter GPA (0.0 to 4.0): ";
    cin >> gpa;

    cout << "Enter annual family income: ";
    cin >> income;

    cout << "Disciplinary warning? (Y/N): ";
    cin >> warning;

    if (warning == 'Y' || warning == 'y')
    {
        cout << "Not Eligible due to disciplinary record." << endl;
    }
    else if (warning == 'N' || warning == 'n')
    {
        if (gpa < 0.0 || gpa > 4.0)
        {
            cout << "Invalid GPA entered." << endl;
        }
        else if (gpa >= 3.5)
        {
            if (income <= 600000)
            {
                cout << "100% Merit-Need Scholarship" << endl;
            }
            else
            {
                cout << "50% Merit Scholarship" << endl;
            }
        }
        else if (gpa >= 3.0)
        {
            if (income <= 400000)
            {
                cout << "Interest-Free Student Loan" << endl;
            }
            else
            {
                cout << "Standard Fee Scheme Applicable" << endl;
            }
        }
        else
        {
            cout << "Academic Criteria Not Met" << endl;
        }
    }
    else
    {
        cout << "Invalid disciplinary warning entry." << endl;
    }

    return 0;
}*/





/*#include <iostream>
using namespace std;

int main()
{
    int numberOfStudents;
    int totalMarks = 0;
    int validStudents = 0;
    int passedStudents = 0;
    int failedStudents = 0;

    cout << "Enter total number of students: ";
    cin >> numberOfStudents;

    if (numberOfStudents <= 0)
    {
        cout << "Number of students must be positive." << endl;
        return 0;
    }

    for (int i = 1; i <= numberOfStudents; i++)
    {
        int score;

        cout << "Enter score for student " << i << ": ";
        cin >> score;

        if (score < 0 || score > 100)
        {
            cout << "Invalid Marks! Skipped from average" << endl;
            continue;
        }

        totalMarks += score;
        validStudents++;

        if (score >= 60)
        {
			passedStudents=passedStudents + 1;
        }
        else
        {
            failedStudents=failedStudents + 1;
        }

        if (score >= 90)
        {
            cout << "Grade: A" << endl;
        }
        else if (score >= 80)
        {
            cout << "Grade: B" << endl;
        }
        else if (score >= 70)
        {
            cout << "Grade: C" << endl;
        }
        else if (score >= 60)
        {
            cout << "Grade: D" << endl;
        }
        else
        {
            cout << "Grade: F" << endl;
        }
    }

    if (validStudents > 0)
    {
        double average = static_cast<double>(totalMarks) / validStudents;
        cout << "Class Average: " << average << endl;
    }
    else
    {
        cout << "Class Average: N/A" << endl;
    }

    cout << "Total Passed: " << passedStudents << endl;
    cout << "Total Failed: " << failedStudents << endl;

    return 0;
}*/




#include <iostream>
using namespace std;

int main()
{
    const int correctPin = 4321;
    int pin;
    int attempts = 0;
    bool isAuthenticated = false;

    while (attempts < 3 && isAuthenticated == false)
    {
        cout << "Enter PIN: ";
        cin >> pin;

		attempts = attempts + 1;

        if (pin == correctPin)
        {
            isAuthenticated = true;
        }
        else
        {
            cout << "Wrong PIN." << endl;
        }
    }

    if (isAuthenticated == false)
    {
        cout << "Card Blocked! Contact Admin" << endl;
        return 0;
    }

    int code;
    int reverse = 0;

    cout << "Enter account secret code: ";
    cin >> code;

    while (code > 0)
    {
        int digit = code % 10;
        reverse = reverse * 10 + digit;
        code = code / 10;
    }

    cout << "Reversed: " << reverse << endl;

    return 0;
}

