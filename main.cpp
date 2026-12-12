#include <iostream>
#include <string>
using namespace std;
 
int main()
{
    // Student identity
    const string studentName = "Gaurav Kumar Vidarthi";
 
    // Variables of different data types
    int age;
    float marks1, marks2;
    char grade = 'A';
    bool passed;
 
    // Constant value
    const int totalSubjects = 2;
 
    cout << "Student Name: " << studentName << endl;
    cout << "Enter your age: ";
    cin >> age;
 
    cout << "Enter marks in Subject 1: ";
    cin >> marks1;
 
    cout << "Enter marks in Subject 2: ";
    cin >> marks2;
 
    // Arithmetic operators
    float total = marks1 + marks2;
    float average = total / totalSubjects;
 
    // Relational and logical operators
    passed = (average >= 40) && (marks1 >= 35) && (marks2 >= 35);
 
    cout << "\n----- STUDENT RESULT -----" << endl;
    cout << "Age: " << age << endl;
    cout << "Grade: " << grade << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;
    cout << "Subjects: " << totalSubjects << endl;
    cout << "Passed: " << (passed ? "Yes" : "No") << endl;
 
    return 0;
}
