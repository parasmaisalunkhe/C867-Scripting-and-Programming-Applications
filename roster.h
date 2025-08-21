//
// Created by paras on 8/21/2025.
//

#ifndef C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_ROSTER_H
#define C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_ROSTER_H
#include <vector>

#include "Student.h"
using namespace std;

class Roster
{
    public:
    Student* classRosterArray[5];
    void add(string studentID, string firstName, string lastName, string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeProgram);
    void remove(string studentID);
    void printAll();
    void parseStudentData(string studentData);
    void printAverageDaysInCourse(string studentID);
    void printInvalidEmails();
    void printByDegreeProgram(DegreeProgram degreeProgram);
    ~Roster();
    private:
    int dataEnd = -1;
    int numStudents = 5;


};


#endif //C867_SCRIPTING_AND_PROGRAMMING_APPLICATIONS_ROSTER_H