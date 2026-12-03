

#include<iostream>
using namespace std;

/*int main()
{
	/* int n, i, s, j;
	 cout << "enter n" << endl;
	 cin >> n;
	 for (i = 1; i <= n; i++)
	 {
		 for (s = 1; s <= n - i; s++)
		 {
			 cout << " ";
		 }
		 for (j = 1; j <= 2*i-1; j++)
		 {
			 cout << "*";
		 }
		 cout << endl;
	 }*/

/*#include <iostream>
using namespace std;

int main()
{
    int n;
    int number = 2;

    cout << "Enter N: ";
    cin >> n;

    cout << "Prime numbers: ";

    while (number <= n)
    {
        int divisor = 2;
        bool isPrime = true;

        while (divisor <= number / 2)
        {
            if (number % divisor == 0)
            {
                isPrime = false;
            }

            divisor++;
        }

        if (isPrime)
        {
            cout << number << " ";
        }

        number++;
    }

    cout << endl;

    return 0;
}*/



/*#include <iostream>
using namespace std;

int main()
{
    int subjects;
    int marks;
    int total;
    int i;
    double average;
    char choice;

    do
    {
        do
        {
            cout << "Enter number of subjects (1-8): ";
            cin >> subjects;
        } while (subjects < 1 || subjects > 8);

        total = 0;

        for (i = 1; i <= subjects; i++)
        {
            do
            {
                cout << "Marks of subject " << i << " (0-100): ";
                cin >> marks;
            } while (marks < 0 || marks > 100);

            total = total + marks;
        }

        average = static_cast<double>(total) / subjects;

        cout << "Total = " << total << endl;
        cout << "Average = " << average << endl;

        if (average >= 80)
        {
            cout << "Grade: A" << endl;
        }
        else if (average >= 60)
        {
            cout << "Grade: B" << endl;
        }
        else if (average >= 40)
        {
            cout << "Grade: C" << endl;
        }
        else
        {
            cout << "Grade: F" << endl;
        }

        cout << "Check another student? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    cout << "Program ended" << endl;

    return 0;
}*/






/*#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter n: ";
    cin >> n;

    for (int row = n; row >= 1; row--)
    {
        for (int number = 1; number <= row; number++)
        {
            cout << number << " ";
        }

        cout << endl;
    }

    return 0;
}*/





/*#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    for (int row = 1; row <= 10; row++)
    {
        for (int column = 1; column <= 10; column++)
        {
            cout << setw(4) << row * column;
        }

        cout << endl;
    }

    return 0;
}*/





#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the square size: ";
    cin >> n;

    for (int row = 1; row <= n; row++)
    {
        for (int column = 1; column <= n; column++)
        {
            if (row == 1 || row == n || column == 1 || column == n)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << endl;
    }

    return 0;
}


