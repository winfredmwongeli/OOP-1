//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <string>
using namespace std;


class Person {
public:
    string name;
    int age;

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};


class Student : public Person {
public:
    string admissionNumber;
    string className;

    void displayStudent() {
        displayPerson(); 
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << className << endl;
    }
};

int main() {
    Student student;

    cout << "Enter student's name: ";
    getline(cin, student.name);

    cout << "Enter student's age: ";
    cin >> student.age;
    cin.ignore();

    cout << "Enter admission number: ";
    getline(cin, student.admissionNumber);

    cout << "Enter class: ";
    getline(cin, student.className);

    cout << "\nStudent Details\n";
    cout << "----------------\n";
    student.displayStudent();

    return 0;
}