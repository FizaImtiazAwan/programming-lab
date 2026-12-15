/*
Lab No : LAB03_T3
Name   : Fiza Imtiaz Awan 
Roll No: 2026-SE-23
Date   : 15-12-2026
Purpose: To calculate and display BMI using weight and height.
*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
	double weightKg;
	double heightCm;
	
	cout << "Weight (kg): ";
	cin  >> weightKg;
	cout << "Height (cm): ";
	cin  >> heightCm;
	
	double heightM = heightCm /100.0;
	double bmi = weightKg /pow(heightM, 2);
	
	int roundedBmi = static_cast<int>(round(bmi));
	
	cout << fixed << setprecision(2);
	cout << "Height (m) : " << heightM << endl;
	cout << "BMI        : " << bmi << endl;
	cout << "BMI rounded: " << roundedBmi << endl;
	
	return 0;
	
}
