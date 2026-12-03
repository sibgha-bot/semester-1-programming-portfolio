

/*include <iostream>
using namespace std;

int main()
{
    double radius, area;
    const double PI = 3.14159;

    cout << "Enter radius: ";
    cin >> radius;

    area = PI * radius * radius;

    cout << "Area of circle = " << area;

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    double length, width, area;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    area = length * width;

    cout << "Area of rectangle = " << area;

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int num1, num2, sum;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    sum = num1 + num2;

    cout << "Sum = " << sum;

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    float n1, n2, n3, average;

    cout << "Enter three numbers: ";
    cin >> n1 >> n2 >> n3;

    average = (n1 + n2 + n3) / 3;

    cout << "Average = " << average;

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int number, square;

    cout << "Enter a number: ";
    cin >> number;

    square = number * number;

    cout << "Square = " << square;

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number > 0)
    {
        cout << "Positive number";
    }

    return 0;
}*/



/*#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number >= 0)
    {
        cout << "Positive number";
    }
    else
    {
        cout << "Negative number";
    }

    return 0;
}*/





/*#include <iostream>
using namespace std;

int main()
{
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0)
    {
        cout << "Even number";
    }
    else
    {
        cout << "Odd number";
    }

    return 0;
}*/




/*#include <iostream>
using namespace std;

int main()
{
    int number1, number2;

    cout << "Enter two numbers: ";
    cin >> number1 >> number2;

    if (number1 > number2)
    {
        cout << "Larger number = " << number1;
    }
    else
    {
        cout << "Larger number = " << number2;
    }

    return 0;
}*/




#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "Enter marks: ";
    cin >> marks;

    if (marks >= 50)
    {
        cout << "Result: Pass" << endl;

        if (marks >= 70)
        {
            cout << "Good";
        }
        else
        {
            cout << "Keep practicing";
        }
    }
    else
    {
        cout << "Result: Fail";
    }

    return 0;
}