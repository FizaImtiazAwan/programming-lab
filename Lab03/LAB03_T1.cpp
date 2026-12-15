/*
Lab No : LAB03_T1
Name   : Fiza Imtiaz Awan 
Roll No: 2026-SE-23
Date   : 15-12-2026
Purpose: To print Shopping bill with 18% sales tax.
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main () 
{
	const double TAX_RATE = 0.18;
	
	string itemname;
	double unitprice;
	int quantity;
	
	cout << "Itemname   : ";
    getline(cin, itemname);
	cout << "Unit price : ";                        
	cin  >> unitprice;
	cout << "Quantity   : ";
	cin  >> quantity;

    double subtotal = unitprice * quantity;
	double tax = subtotal * TAX_RATE;
	double total = subtotal + tax;
	
	cout << fixed << setprecision(2);
	cout << "----------- BILL -----------" << endl;
	cout << "Item       : " << itemname << endl;
	cout << "Subtotal   : Rs. " << subtotal << endl;
	cout << "Tax(18%)   : Rs. " << tax      << endl;
	cout << "Total      : Rs. " << total    << endl;
	cout << "----------------------------" << endl;
	
	return 0;
		
}
