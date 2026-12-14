/*
* Initialize the menu functions
*/

// Include all necessary headers
#include "GroceryMenu.h"
#include "GroceryTracker.h"
#include <iostream>

using namespace std;

// Default constructor for the menu
GroceryMenu::GroceryMenu() {
	// Left blank since their is nothing to initialize for the menu
}

// Display the menu to the user
void GroceryMenu::DisplayMenu() {
	cout << "*********************** Corner Grocery ***********************" << endl;
	cout << "-----------------------      MENU      -----------------------" << endl;
	cout << endl;
	cout << "Please choose a menu option by typing the corresponding number" << endl;
	cout << endl;
	cout << "1. Search specific items" << endl;
	cout << "2. Display all purchased items" << endl;
	cout << "3. Display histogram of purchased items" << endl;
	cout << "4. QUIT the program" << endl;
	cout << endl;
	cout << "**************************************************************" << endl;
	cout << endl;
}

// Run the users entered menu option number
bool GroceryMenu::RunMenuOption(int t_option, GroceryTracker& t_Groceries) {
	// User chose number to search an item
	if (t_option == 1) {
		
		cout << endl;
		t_Groceries.ItemSearch();
		return true;
	}

	// user chose to see all purchased items
	else if (t_option == 2) {

		cout << endl;
		t_Groceries.DisplayAllItems();
		return true;
	}

	// User chose to see histogram
	else if (t_option == 3) {
		cout << endl;
		t_Groceries.DisplayHistogram();
		return true;
	}

	// User chose to quit
	else if (t_option == 4) {

		cout << "GoodBye!" << endl;
		return false;
	}

	// User chose an incorrect menu option number
	else {
		cout << endl;
		cout << "            ERROR             " << endl;
		cout << "******************************" << endl;
		cout << "That number is not on the menu\nPlease enter a menu option 1-4" << endl;
		cout << "******************************" << endl;
		cout << endl;
		return true;
	}
}