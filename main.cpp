#include<iostream>
#include<string>
#include <iomanip> // for pretty output
using namespace std;
#include "roster.h"
#include "Student.h"

int main() {
	const int numStudents = 5;

	const string studentData[] = {
		"A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
		"A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
		"A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
		"A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
		"A5,Parasmai,Salunkhe,psalun1@wgu.edu,35,20,25,30,SOFTWARE"
	};


	cout << "*********************************************" << endl;
	cout << "C867 - Scripting and Programming Applications" << endl;
	cout << "              Language: C++" << endl;
	cout << "         Student ID: 012530977" << endl;
	cout << "                  psalun1"<< endl;
	cout << "*********************************************" << endl << endl;


	Roster classRoster;

.
	int i = 0;
	for (i = 0; i < numStudents; ++i) {
		classRoster.parseStudentData(studentData[i]);
	}


	cout << "------------" << endl;
	cout << "Class roster" << endl;
	cout << "------------" << endl << endl;
	classRoster.printAll();
	cout << endl << endl;

	cout << "-----------------------" << endl;
	cout << "Invalid email addresses" << endl;
	cout << "-----------------------" << endl << endl;
	classRoster.printInvalidEmails();
	cout << endl << endl;

	cout << "----------------------" << endl;
	cout << "Average days in course" << endl;
	cout << "----------------------" << endl << endl;


	cout << left << setw(10) << "ID";
	cout << left << setw(10) << "Average days";
	cout << endl << endl;

	int j = 0;
	for (int j = 0; j < numStudents; ++j) {
		classRoster.printAverageDaysInCourse(classRoster.classRosterArray[j]->getID());
	}
	cout << endl << endl;


	cout << "----------------------------" << endl;
	cout << "Students in Software program" << endl;
	cout << "----------------------------" << endl << endl;
	classRoster.printByDegreeProgram(SOFTWARE);
	cout << endl << endl;


	cout << "--------------" << endl;
	cout << "Remove student" << endl;
	cout << "--------------" << endl << endl;
	classRoster.remove("A3");
	cout << endl << endl;


	cout << "-------------------" << endl;
	cout << "Update class roster" << endl;
	cout << "-------------------" << endl << endl;
	classRoster.printAll();
	cout << endl << endl;

	cout << "--------------------" << endl;
	cout << "Retry remove student" << endl;
	cout << "--------------------" << endl << endl;
	classRoster.remove("A3");
	cout << endl << endl;

	cout << "--------------" << endl;
	cout << "Run destructor" << endl;
	cout << "--------------" << endl << endl;
}