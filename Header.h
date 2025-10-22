#pragma once
// Student.h
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    Student(); // default constructor
    Student(string n, int a, int r, float g); // parameterized constructor
    ~Student(); // destructor

    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(float g);

    void showInfo();
    void showGrade();
};