#include <iostream>
#include <string>
using namespace std;

// Structure declaration
struct Student
{
    string firstName;
    string lastName;
    int rollNumber;
    float marks;

    // Member function
    void displayStudentInfo()
    {
        cout << "Full Name: " << firstName << " " << lastName << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "------------------------" << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Array of structures
    Student students[n];

    // Input details for multiple students
    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter details for Student " << i + 1 << endl;

        cout << "First Name: ";
        cin >> students[i].firstName;

        cout << "Last Name: ";
        cin >> students[i].lastName;

        cout << "Roll Number: ";
        cin >> students[i].rollNumber;

        cout << "Marks: ";
        cin >> students[i].marks;
    }

    // Display information for each student
    cout << "\nStudent Information:\n";
    for(int i = 0; i < n; i++)
    {
        students[i].displayStudentInfo();
    }

    return 0;
}
