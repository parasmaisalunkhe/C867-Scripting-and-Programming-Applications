//
// Created by paras on 8/21/2025.
//

#ifndef C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_STUDENT_H
#define C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_STUDENT_H
#include <string>
using namespace std;
#include "degree.h"


class Student {
    public:
    Student();
    Student(string id, string fn, string ln, string email, int age, int* ndc, DegreeProgram d);
    string getFirstName();
    string getLastName();
    string getID();
    string getEmail();
    int getAge();
    int* getnumDaysToCompleteEachCourse() ;
    DegreeProgram getDegreeProgram();
    void print();
    ~Student();

private:
    string student_ID;
    string first_name;
    string last_name;
    string email_address;
    int age = 0;
    int numDaysToCompleteEachCourse[3];
    DegreeProgram degree;

};


#endif //C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_STUDENT_H