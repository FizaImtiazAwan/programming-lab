/*
Lab No : LAB02_T2
Name   : Fiza Imtiaz Awan 
Roll No: 2026-SE-23
Date   : 08-12-2026
Purpose: Print the memory size of different data types.
*/
#include <iostream>
using namespace std; 

int main()
{
	cout << "Data type\tBytes\tExample" << endl;
	cout << "---------\t-----\t-------" << endl;
	cout << "char\t\t" << sizeof(char)  << "\t'A'" << endl;
	cout << "bool\t\t" << sizeof(bool)  << "\ttrue" << endl;
	cout << "int\t\t"  << sizeof(int) 	<< "\t19" << endl;
	cout << "float\t\t" << sizeof(float) <<"\t3.5f" << endl;
	cout << "double\t\t" << sizeof(double) <<"\t3.14159" << endl;
	cout << "long long\t" << sizeof(long long) << "\t9000000000" << endl;
	
	return 0;
}