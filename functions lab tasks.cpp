// lab tasks.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;





	 /*int N, num, divisor, isPrime;
	 cout << "enter N";
	 cin >> N;
	 num = 2;
	 while (num <= N)
	 {
		 isPrime = 1;
		 divisor = 2;
		 while (divisor <= num/2)
		 {
			 if (num % divisor == 0)
			 {
				 isPrime = 0;
			 }
			 divisor++;
		 }
		 if (isPrime == 1)
		 {
			 cout << num << " ";
		 }
		 num++;
	 }*/



	 /*int n, i, marks, total;
	 double average;
	 char choice;
	 do
	 {
		 do
		 {
			 cout << "enter no. of subjects (1-8): ";
			 cin >> n;
		 } while (n < 1 || n > 8);
		 total = 0;
		 for (i = 1; i <= n; i++)
		 {
			 do
			 {
				 cout << "marks of subject" << i << "(0-100):";
				 cin >> marks;
			 } while (marks < 0 || marks > 100);
			 total = total + marks;
		 }
		 average = total / n;
		 cout << "total= " << total << " average= " << average;
		 if (average >= 80)
		 {
			 cout << " grade: A" << endl;
		 }
		 else if (average >= 60)
		 {
			 cout << " grade: B" << endl;
		 }
		 else if (average >= 40)
		 {
			 cout << " grade: C" << endl;
		 }
		 else
		 {
			 cout << " grade: F" << endl;
		 }
		 cout << "check another student? (y/n): ";
		 cin >> choice;
	 } while (choice == 'y' || choice == 'Y');
	 cout << "program ended" << endl;*/



	 /*int i, j;
	 for (i = 1; i <= 10; i++)
	 {
		 for (j = 1; j <= 10; j++)
		 {
			 cout << i * j << " ";
		 }
		 cout << endl;
	 }*/



	 /*int n, i, j;
	 cout << "enter n" << endl;
	 cin >> n;
	 for (i = 1; i <= n; i++)
	 {
		 for (j = 1; j <= n; j++)
		 {
			 if (i == 1 || i == n || j == 1 || j == n)
			 {
				 cout << "*";
			 }
			 else
			 {
				 cout << " ";
			 }
		 }
		 cout << endl;
	 }*/


	 /*int units, bill = 0, total = 0, exceededBillCount = 0;
	 for (int i = 1; i <= 8; i++)
	 {
		 cout << "enter no. of units consummed" << endl;
		 cin >> units;
		 while (units < 0)
		 {
			 cout << "invald units entered, please enter again" << endl;
			 cin >> units;
		 }
		 if (units <= 100)
		 {
			 bill = units * 22;
			 total = total + bill;
			 cout << "your bill is: " << bill << endl;
		 }
		 else
		 {
			 bill = (100 * 22) + (units - 100) * 30;
			 total = total + bill;
			 cout << "your bill is: " << bill << endl;
		 }
		 if (bill > 3000)
		 {
			 exceededBillCount = exceededBillCount + 1;
		 }
	 }
	 cout << "total bill of all 8 rooms is: " << total << endl;
	 cout << "no. of rooms whose bill exceeded 3000 is: " << exceededBillCount << endl;*/




	 /*int maximum = 0, total = 0, stepCount, targetReached = 0, day;
	 for (int i = 1; i <= 7; i++)
	 {
		 cout << "enter step count for day " << i << endl;
		 cin >> stepCount;
		 while (stepCount < 0 || stepCount>50000)
		 {
			 cout << "invalid step count  entered, enter again for day " << i << endl;
			 cin >> stepCount;
		 }
		 total = total + stepCount;
		 if (stepCount >= 10000)
		 {
			 targetReached = targetReached + 1;
		 }
		 if (stepCount > maximum)
		 {
			 maximum = stepCount;
			 day = i;
		 }
	 }
	 cout << "the total no. of steps for the week are: " << total << endl;
	 cout << "the no. of days on which you reached the target is: " << targetReached << endl;
	 cout << "the highest step count of the week is: " << maximum << " (on day " << day << ")" << endl;*/

/*void welcome();
int main()
{
	welcome();
	return 0;
}

void welcome()
{
	cout << "Welcome to programming fundamentals lab!" << endl;
}*/


/*void  multiplication(int);
int main()
{
	int integer;
	cout << "enter an integer" << endl;
	cin >> integer;
	multiplication(integer);
}
void multiplication(int integer)
{
	for (int i = 1; i <= 10; i++)
	{
		cout << integer << "x" << i << "=" << integer * i << endl;
	}
}*/



/*double highestMarks(double, double, double);
int main()
{
	double marks1, marks2, marks3, highest;
	cout << "enter marks of 1st student: ";
	cin >> marks1;
	cout << "enter marks of 2nd student: ";
	cin >> marks2;
	cout << "enter marks of 3rd srudent: ";
	cin >> marks3;
	highest= highestMarks(marks1, marks2, marks3);
	cout << "highest marks are: " << highest << endl;

}
double highestMarks(double x, double y, double z)
{
	double highest = 0;
	if (x > y && x > z)
	{
		highest = x;
	}
	else if (y > x && y > z)
	{
		highest = y;
	}
	else
	{
		highest = z;
	}
	return highest;

}*/



/*void evenOdd();
int main()
{
	evenOdd();
}
void evenOdd()
{
	int num;
	cout << "enter a number: ";
	cin >> num;
	if (num % 2 == 0)
	{
		cout << "number is even" << endl;
	}
	else
	{
		cout << "number is odd" << endl;
	}
}*/



/*char percentage(double);
int main()
{
	double percent;
	char grade;
	cout << "enter percentage: ";
	cin >> percent;
	grade= percentage(percent);
	cout << "your grade is: " << grade << endl;
}
char percentage(double percent)
{
	char grade;
	if (percent >= 80)
	{
		grade = 'A';
	}
	else if (percent >= 70)
	{
		grade = 'B';
	}
	else if (percent >= 60)
	{
		grade = 'C';
	}
	else
	{
		grade = 'F';
	}
	return grade;
}*/




double area(double, double);
double perimeter(double, double);
int main()
{
	double length, width, area_result, perimeter_result;
	cout << "enter length of a rectangle: ";
	cin >> length;
	cout << "enter width of a rectangle: ";
	cin >> width;
	area_result= area(length, width);
	perimeter_result= perimeter(length, width);
	cout << "area of the rectangle is: " << area_result << endl;
	cout << "perimeter of the rectangle is: " << perimeter_result << endl;
}
double area(double length, double width)
{
	double area;
	area = length * width;
	return area;
}
double perimeter(double length, double width)
{
	double perimeter;
	perimeter = 2 * (length + width);
	return perimeter;
}



