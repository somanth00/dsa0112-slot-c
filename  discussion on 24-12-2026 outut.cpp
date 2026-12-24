
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int rollno = 101;
    float marks = 89.5;
    char grade = 'A';
    bool passed = true;
    string name = "Somanath";

    const int age = 20;
    const string college = "ABC College";

    cout << "-------- STUDENT PROFILE --------" << endl;

    cout << "Name          : " << name << endl;
    cout << "Roll Number   : " << rollno << endl;
    cout << "Age           : " << age << endl;
    cout << "Marks         : " << marks << endl;
    cout << "Grade         : " << grade << endl;
    cout << "Passed        : " << boolalpha << passed << endl;
    cout << "College       : " << college << endl;

    cout << "---------------------------------" << endl;

    return 0;
}

