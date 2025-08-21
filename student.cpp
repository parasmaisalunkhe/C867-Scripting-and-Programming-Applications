//
// Created by paras on 8/21/2025.
//

#include "Student.h"
#include<iostream>
#include<string>
using namespace std;
Student::Student()
{
    this->student_ID = "none";
    this->first_name = "none";
    this->last_name = "none";
    this->email_address = "none";
    this->age = 0;
    for (int & i : this->numDaysToCompleteEachCourse)
    {
        i = 0;
    }
    this->degree = UNKNOWN;
}

Student::Student(string id, string fn, string ln, string email, int age, int* ndc, DegreeProgram d)
{
    this->student_ID = id;
    this->first_name = fn;
    this->last_name = ln;
    this->email_address = email;
    this->age = 0;
    this->numDaysToCompleteEachCourse[0] = ndc[0];
    this->numDaysToCompleteEachCourse[1] = ndc[1];
    this->numDaysToCompleteEachCourse[2] = ndc[2];
    this->degree = UNKNOWN;
}

string Student::getID(){
    return student_ID;
}

string Student::getFirstName()
{
   return first_name;
}
string Student::getLastName()
{
    return last_name;
}
string Student::getEmail()
{
    return email_address;
}
int Student::getAge()
{
    return age;
}
int* Student::getnumDaysToCompleteEachCourse()
{
    return numDaysToCompleteEachCourse;
}
DegreeProgram Student::getDegreeProgram()
{
    return degree;
}
void Student::print()
{
    string programString = "UNKNOWN";
    if (degree == SECURITY) {
        programString = "SECURITY";
    }
    else if (degree == NETWORK) {
        programString = "NETWORK";
    }
    else if (degree == SOFTWARE) {
        programString = "SOFTWARE";
    }
    else {
        programString = "UNKNOWN";
    }
    cout << student_ID << '\t';
    cout << "First Name: " << first_name << '\t';
    cout << "Last Name: " << last_name << '\t';
    cout << "Email: " << email_address << '\t';
    cout << "Age: " << age << '\t';
    cout << "Days in Course: {" << numDaysToCompleteEachCourse[0] << ',' << numDaysToCompleteEachCourse[1] << ',' << numDaysToCompleteEachCourse[2] << "}\t";
    cout << "Degree Program: " << programString << endl;
}

Student::~Student()
{

}





