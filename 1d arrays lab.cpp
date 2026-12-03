

#include <iostream>
#include <iomanip>
using namespace std;

/*int main()
{
    const int SIZE = 6;
    int marks[SIZE];
    int total = 0;
    int highest;
    int lowest;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter marks for student " << i + 1 << ": ";
        cin >> marks[i];
        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    cout << "Student Marks: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << marks[i] << " ";

        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    double average = total / SIZE;

    cout << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}*/





void getScores(int scores[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter score " << i + 1 << ": ";
        cin >> scores[i];
    }
}

void displayScores(const int scores[], int size)
{
    cout << "Entered Scores: ";

    for (int i = 0; i < size; i++)
    {
        cout << scores[i] << " ";
    }

    cout << endl;
}

int calculateTotal(const int scores[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total = total + scores[i];
    }

    return total;
}

int findLowest(const int scores[], int size)
{
    int lowest = scores[0];

    for (int i = 1; i < size; i++)
    {
        if (scores[i] < lowest)
        {
            lowest = scores[i];
        }
    }

    return lowest;
}

int main()
{
    const int SIZE = 5;
    int scores[SIZE];

    getScores(scores, SIZE);
    displayScores(scores, SIZE);

    int total = calculateTotal(scores, SIZE);
    double average = static_cast<double>(total) / SIZE;
    int lowest = findLowest(scores, SIZE);

    cout << "Total Score: " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Score: " << average << endl;
    cout << "Lowest Score: " << lowest << endl;

    return 0;
}