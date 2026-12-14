/*
 * CornerGrocer.cpp
 *
 *  Date: December 5, 2026
 *  Author: Joshua Denten
 */

 //Including necessary headers
#include <iostream>
#include <string>
#include "GroceryMenu.h"
#include "GroceryTracker.h"

using namespace std;

// main function to run program
int main() {
	
	// Create an instance of the menu object
	GroceryMenu menu;

	// Create instance of the GroceryTracker object
	GroceryTracker groceries;

	// Menu option variable
	int menuOption;

	// Set exception mask for cin stream
	cin.exceptions(ios::failbit);

	// Variable to keep loop running
	bool programRunning = true;

	// Loop to keep program running
	while (programRunning) {
		// Display the menu to the user
		menu.DisplayMenu();

		// error handling for non integer input
		try
		{
			// user to enter menu option
			cin >> menuOption;
			// ignore any leftover white space after menuOption is chosen
			cin.ignore();
			if (!menu.RunMenuOption(menuOption, groceries)) {
				programRunning = false;
			}
			
		}
		catch (ios_base::failure& except)
		{
			// Clear failbit to be able to use cin again
			cin.clear();
			// Throw away the rest of the failed input line from cin buffer
			string garbage;
			getline(cin, garbage);
			cout << endl;
			cout << "            ERROR             " << endl;
			cout << "******************************" << endl;
			cout << "No number was typed, please\n type a menu option as a number 1-4" << endl;
			cout << "******************************" << endl;
		}
	}


	return 0;
}