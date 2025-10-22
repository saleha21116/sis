// Student.cpp
#include "header.h"

Student::Student() {
    name = "Not Set";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called" << endl;
}

Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called for " << name << endl;
}

Student::~Student() {
    cout << "Destructor called for " << name << endl;
}

void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { rollNo = r; }
void Student::setGPA(float g) { gpa = g; }

void Student::showInfo() {
    cout << "-----------------------------------" << endl;
    cout << "Name: " << name << " | Age: " << age
        << " | Roll No: " << rollNo << " | GPA: " << gpa << endl;
}

void Student::showGrade() {
    if (gpa >= 3.5)
        cout << "Grade: A" << endl;
    else if (gpa >= 3.0)
        cout << "Grade: B" << endl;
    else if (gpa >= 2.5)
        cout << "Grade: C" << endl;
    else if (gpa >= 2.0)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F" << endl;
}