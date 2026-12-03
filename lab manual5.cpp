
/*#include <iostream>
using namespace std;

int main()
{
    int number1, number2;
    double result;

    cout << "Enter two integers: ";
    cin >> number1 >> number2;

    if (number2 == 0)
    {
        cout << "Division by zero is not allowed." << endl;
    }
    else
    {
        result = static_cast<double>(number1) / number2;
        cout << "Decimal result = " << result << endl;
    }

    return 0;
}*/





/*#include <iostream>
#include <string>
using namespace std;

int main()
{
    string firstName, lastName;
    string fullName;

    cout << "Enter your first name: ";
    cin >> firstName;

    cout << "Enter your last name: ";
    cin >> lastName;

    fullName = firstName + " " + lastName;

    cout << "Full name: " << fullName << endl;
    cout << "Length: " << fullName.length() << endl;

    return 0;
}*/





/*#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double radius;
    const double PI = 3.14159;

    cout << "Enter the radius: ";
    cin >> radius;

    if (radius < 0)
    {
        cout << "Radius cannot be negative." << endl;
    }
    else
    {
        double area = PI * pow(radius, 2);
        double root = sqrt(radius);

        cout << "Area: " << area << endl;
        cout << "Square root of radius: " << root << endl;
    }

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int number;
    bool isEven;

    cout << "Enter a number: ";
    cin >> number;

    isEven = (number % 2 == 0);

    if (isEven)
    {
        cout << "The number is even." << endl;
    }
    else
    {
        cout << "The number is odd." << endl;
    }

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter your age: ";
    cin >> age;

    if (age >= 18 && age <= 120)
    {
        cout << "Eligible to vote" << endl;
    }
    else
    {
        cout << "Not eligible" << endl;
    }

    return 0;
}*/





#include <iostream>
using namespace std;

int main()
{
    int number1, number2, number3;

    cout << "Enter three numbers: ";
    cin >> number1 >> number2 >> number3;

    if (number1 >= number2 && number1 >= number3)
    {
        cout << "Largest number: " << number1 << endl;
    }
    else if (number2 >= number1 && number2 >= number3)
    {
        cout << "Largest number: " << number2 << endl;
    }
    else
    {
        cout << "Largest number: " << number3 << endl;
    }

    return 0;
}


