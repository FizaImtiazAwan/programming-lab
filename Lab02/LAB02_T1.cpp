/* 
Lab No : LAB02_T1
Name   : Fiza Imtiaz Awan
Roll No: 26-SE-23
Date   : 08-12-2026
Purpose: To input and display student information.
*/
#include <iostream>
#include <string>
using namespace std;

int main()
{
	string fullName;
	string rollNo;
	int age;
	double cgpa;
	char section;
	
	cout << "Full Name: ";
	getline(cin, fullName);
	cout << "Roll No: ";
	cin  >> rollNo;
	cout << "Age: ";
	cin  >> age;
	cout << "CGPA: ";
	cin  >> cgpa;
	cout << "Section: ";
	cin  >> section;
	
	cout << endl;
	cout << "========== STUDENT RECORD ==========" << endl;
	cout << "Name\t\t: " << fullName << endl;
	cout << "Roll No\t\t: " << rollNo << endl;
	cout << "Age\t\t: " << age << endl;
	cout << "CGPA\t\t: " << cgpa << endl;
	cout << "Section\t\t: " << section << endl;
	cout << "====================================" << endl;
	
	return 0;
}