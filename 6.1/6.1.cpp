#include <iostream>
#include <cstring>

using namespace std;

struct student
{
    char name[100];
    int course;
    int age;
    char gender;
    bool success;
};

void input_students_array(student a[], int n)
{
    cout << a<<endl;
    for (int i = 0; i < n; ++i)
    {
        cout << "Enter information about student " << i + 1 << ":\n";
        cout << "Enter student's full name: ";
        cin.getline(a[i].name, 100);

        cout << "Enter age: ";
        cin >> a[i].age;

        cout << "Enter course: ";
        cin >> a[i].course;

        cout << "Enter gender (M - male, F - female): ";
        cin >> a[i].gender;

        cout << "Academic performance (average grade >= 4.5 - enter 1, average grade < 4.5 - enter 0): ";
        cin >> a[i].success;
        cin.ignore();
    }
}

void print_students_array(student a[], int n)
{
    for (int i = 0; i < n; ++i)
    {
        cout << "Full Name: " << a[i].name << endl;
        cout << "Age: " << a[i].age << endl;
        cout << "Course: " << a[i].course << endl;
        cout << "Gender: " << ((a[i].gender == 'M') ? "Male" : "Female") << endl;
        cout << "Academic performance: " << (a[i].success ? "Doing well" : "Not doing well") << endl << endl;
    }
}

void fail(student a[], int n, int course, int& count)
{
    for (int i = 0; i < n; ++i)
    {
        if ((a[i].course == course) && (!a[i].success))
        {
            count++;
        }
    }
}

int main()
{
    int count = 0, n = 0, course = 0;
    cout << sizeof(student)<<endl;
    cout << "Enter the number of students: ";
    cin >> n;
    cin.ignore();

    student* students_array = new student[n];

    input_students_array(students_array, n);

    cout << "\nInformation about students:\n";
    print_students_array(students_array, n);

    cout << "Enter course number: ";
    cin >> course;

    fail(students_array, n, course, count);
    cout << "\nNumber of failing students in course " << course << ": " << count << endl;

    return 0;

}