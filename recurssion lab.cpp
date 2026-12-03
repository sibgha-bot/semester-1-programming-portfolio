// recurssion lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

/*int calculatePower(int, int);
int main()
{
	int exponent, base, result;
	cout << "enter the base: ";
	cin >> base;
	cout << "enter the exponent: ";
	cin >> exponent;
	while (exponent < 0)
	{
		cout << "enter a positive exponent: ";
		cin >> exponent;
	}
	result = calculatePower(base, exponent);
	cout << "the answer is " << result << endl;
}
int calculatePower(int base, int exp)
{
	if (exp == 0)
	{
		return 1;
	}
	
		return base * calculatePower(base, exp-1);
	
}*/




/*int sumDigits(int number)
{
    if (number == 0)
    {
        return 0;
    }

    return (number % 10) + sumDigits(number / 10);
}
int main()
{
    int code;

    cout << "Enter a positive integer: ";
    cin >> code;

    while (code <= 0)
    {
        cout << "Please enter a positive integer: ";
        cin >> code;
    }

    cout << "Sum of digits = " << sumDigits(code) << endl;

    return 0;
}*/






/*int linearSearch(int rollNumbers[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (rollNumbers[i] == key)
        {
            return i;
        }
    }

    return -1;
}
int main()
{
    const int SIZE = 10;
    int rollNumbers[SIZE] = { 102, 115, 108, 121, 135, 140, 118, 150, 127, 132 };
    int rollNumber;

    cout << "Roll numbers: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << rollNumbers[i] << " ";
    }

    cout << endl;
    cout << "Enter roll number to search: ";
    cin >> rollNumber;

    int position = linearSearch(rollNumbers, SIZE, rollNumber);

    if (position != -1)
    {
        cout << "Roll number found at position " << position + 1 << endl;
    }
    else
    {
        cout << "Roll number not found." << endl;
    }

    return 0;
}*/





void bubbleSort(int prices[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (prices[j] > prices[j + 1])
            {
                int temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }
}
int main()
{
    const int SIZE = 8;
    int prices[SIZE] = { 450, 120, 800, 275, 150, 620, 340, 90 };

    cout << "Original prices: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << prices[i] << " ";
    }

    bubbleSort(prices, SIZE);

    cout << endl;
    cout << "Sorted prices: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << prices[i] << " ";
    }

    cout << endl;

    return 0;
}