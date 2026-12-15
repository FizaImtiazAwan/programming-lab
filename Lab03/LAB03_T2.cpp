/*
Lab No : LAB03_T2
Name   : Fiza Imtiaz Awan 
Roll No: 2026-SE-23
Date   : 15-12-2026
Purpose: Converts seconds to hours, minutes and seconds.
*/
#include <iostream>
using namespace std;

int main ()
{
	const int SECONDS_PER_HOURS = 3600;
	const int SECONDS_PER_MINUTES = 60;
	
	int totalSeconds;
	
	cout << "Enter total seconds: ";
	cin  >> totalSeconds;
	
	int hours = totalSeconds / SECONDS_PER_HOURS;
	int remaining = totalSeconds % SECONDS_PER_HOURS;
	int minutes = remaining / SECONDS_PER_MINUTES;
	int seconds = remaining % SECONDS_PER_MINUTES;
	
	cout << totalSeconds << " seconds = " << hours <<" h "
    << minutes << " min " << seconds << " s " << endl;
    
    return 0;
	}
