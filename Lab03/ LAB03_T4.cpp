/*
Lab No : LAB03_T4
Name   : Fiza Imtiaz Awan 
Roll No: 2026-SE-23
Date   : 15-12-2026
Purpose: To find and fix bugs, and to diplay the correct results.
*/
#include<iostream>
using namespace std;

int main()
{
	int quiz1 = 7, quiz2 = 8, quiz3 = 9;
	double fahrenhiet = 98.6;
	int obtained = 45, total = 60;
	int bonus = 10;
	
//BUG1:added brackets so all three quiz marks are added before dividing by 3.
	double average = (quiz1 + quiz2 + quiz3) / 3;
	
//BUG2: used 5.0 and 9.0 to get the correct decimal answer in temp formula.
	double celcius = 5.0 / 9.0 * (fahrenhiet - 32);
	
//BUG3:45/60 is an integer division. Multiply by 100.0 first to get decimals.
	double percentage = obtained*100.0/ total ;
	
//BUG4:=+ sets the value to +5.Changed it to += so 5 is added to bonus.
	bonus += 5;
	
//BUG5:doesn't work with double(17.5) .Changed it to integer 17.
	int leftover = 17 % 4;
	
	cout << "Average    : " << average << endl;
	cout << "Celcius    : " << celcius << endl;
	cout << "Percentage : " << percentage << endl;
	cout << "Bonus      : " << bonus << endl;
	cout << "Leftover   : " << leftover << endl;
	return 0;
}
