// main.cpp
#include "header.h"

int main() {
    Student s1;
    s1.setName("saleha");
    s1.setAge(20);
    s1.setRollNo(102);
    s1.setGPA(2.8);
    s1.showInfo();
    s1.showGrade();
    Student s2("asma", 20, 102, 3.1);
    s2.showInfo();
    s2.showGrade();
    Student s3("areeba", 19, 103, 2.3);
    s3.showInfo();
    s3.showGrade();

    cout << "-----------------------------------" << endl;
    cout << "Program ending... destructors will run now." << endl;
    cout << "-----------------------------------" << endl;

    return 0;
}