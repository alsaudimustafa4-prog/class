#include <iostream>
#include <string>
using namespace std;

// Function to calculate total marks
int calculateTotal(int m1, int m2, int m3)
{
    return m1 + m2 + m3;
}

int main()
{
    string studentName;
    int mark1, mark2, mark3;
    char choice;

    do
    {
        // Input student details
        cout << "Enter student name: mustafa ";
        cin.ignore();
        getline(cin, studentName);

        cout << "Enter marks for Subject 1: 80 ";
        cin >> mark1;

        cout << "Enter marks for Subject 2: 75 ";
        cin >> mark2;

        cout << "Enter marks for Subject 3: 90";
        cin >> mark3;

        // Calculate total and average
        int total = calculateTotal(mark1, mark2, mark3);
        float average = total / 3.0;

        // Display results
        cout << "\n----- Student Result -----" << endl;
        cout << "Student Name: mustafa " << studentName << endl;
        cout << "Total Marks: 245 " << total << endl;
        cout << "Average Marks: 81.6667 " << average << endl;

        // Pass or fail condition
        if (average >= 50)
        {
            cout << "Result: PASS" << endl;
        }
        else
        {
            cout << "Result: FAIL" << endl;
        }

        // Ask user to continue
        cout << "\nDo you want to enter another student? (y/n): n ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nProgram ended." << endl;

    return 0;
}