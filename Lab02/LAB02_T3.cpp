/*
Lab No : LAB02_T3
Name   : Fiza Imtiaz Awan
Roll No: 2026-SE-23
Date   : 08-12-2026
Purpose: To identify and fix common bugs.
*/

#include <iostream>
using namespace std;

int main()
{
	const int PASS_MARKS = 50;
	int quiz1 = 18;   //BUG 1: Variable name cannot start with a digit (1stQuiz).
	char grade = 'B';  //BUG 2: char use single quotes 'B', double quotes use by string.  
	double cgpa = 3.45; //BUG 3: int cannot store decimal part, it will drop it.So, use double.
	//PASS_MARKS = 40; //BUG 4: Constant value cannot be changed once declared so this line will remove.
	int semester = 1; //BUG 5: semester variable was not declared so,declare semester before using it.
	
	cout << "Quiz 1     : " << quiz1 << endl;
	cout << "Grade      : " << grade << endl;
	cout << "CGPA       : " << cgpa << endl;
	cout << "Pass marks : " << PASS_MARKS << endl;
	cout << "Semester   : " << semester << endl;
	return 0;	
}