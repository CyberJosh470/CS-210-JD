/*
* All function declarations for the GroceryTracker class header file
*/

// Include the grocery tracker header file
#include "GroceryTracker.h"
#include <iostream>
#include <fstream>
#include <cctype>
#include <iomanip>

using namespace std;

// Class constructor
// Read data file, create the map accordingly, and close the datafile
GroceryTracker::GroceryTracker() {
	// Load the data with private function
	if (LoadData()) { // if it returns false the create dat file will not be created

		// Create and back up data in output file private function
		CreateDatFile();
	}

} // End of constructor


// Load data from file and populate the map
bool GroceryTracker::LoadData() {
	// Create an instance of fstream object
	ifstream inputFile;
	// Open the input file for reading
	inputFile.open("CS210_Project_Three_Input_File.txt");

	// Error handle for file not opening
	if (!inputFile.is_open()) {
		cout << "Could not open file CS210_Project_Three_Input_File.txt." << endl;
		return false;
	}

	// loop through the input file and count the occurances of items
	string itemName;

	while (getline(inputFile, itemName)) {
		// Add or search for the item in the map, and increment its integer value
		m_GroceryItem[itemName]++;

	}
	// close the file imideatly after the loop
	inputFile.close();

	return true;
}

void GroceryTracker::CreateDatFile() {
	// Create and back up data in output file
// Instance of the outputfile object
	ofstream outputFile;
	// Creating the output file to write the converted data to.
	outputFile.open("frequency.dat");
	// Output file failed
	if (!outputFile.is_open()) {
		cout << "            ERROR             " << endl;
		cout << "******************************" << endl;
		cout << "Could not open file frequency.dat" << endl;
		cout << "******************************" << endl;
		return;
	}
	// Loop through all the items in the map and print them to the output file
	for (auto i = m_GroceryItem.begin();i != m_GroceryItem.end(); i++) {
		outputFile << i->first << " " << i->second << endl;
	}

	// Close the output file after writing
	outputFile.close();
}

// User will search for an individual item
void GroceryTracker::ItemSearch() {
	string itemName;

	// Loop for user incase the itemName is not in the map

	bool userSearching = true;

	while (userSearching) {
		cout << "Search Item: ";
		// Get user input for searching an item
		getline(cin, itemName);

		// error handle for empty string before acsessing the map
		if (itemName.empty()) {
			cout << endl;
			cout << "            ERROR             " << endl;
			cout << "******************************" << endl;
			cout << "Please type an item name" << endl;
			cout << "******************************" << endl;
			cout << endl;
			continue;
		}
		// Handling case sensitivity 
		// user doesnt need to enter it in Uppercase or lower case
		else {

			//looping through whole word to make it all lower case
			for (int i = 0; i <= itemName.size() - 1; i++) {
				itemName.at(i) = tolower(itemName.at(i));
			}
			// Capitalize the first character to match the key in the map
			itemName.at(0) = toupper(itemName.at(0));

		}

		// Search the map for the item's name
		// Error handling if the item doesnt exist
		if (m_GroceryItem.count(itemName) == 0) {
			cout << endl;
			cout << "            ERROR             " << endl;
			cout << "******************************" << endl;
			cout << "No grocery item named " << itemName << " Exists" << endl;
			cout << "Please try again" << endl;
			cout << "******************************" << endl;
			cout << endl;
		}
		// Item found
		else {

	cout << endl;
	cout << "=================================" << endl;
	cout << "          SEARCH RESULT          " << endl;
	cout << "---------------------------------" << endl;

	cout << left << setw(25) << "Item"
		<< right << setw(8) << "Quantity" << endl;

	cout << "---------------------------------" << endl;

	cout << left << setw(25) << itemName
		<< right << setw(8) << m_GroceryItem.at(itemName) << endl;

	cout << "=================================" << endl;
	cout << endl;

	userSearching = false;
		}
	}
}

// Display all items in grocery list function
void GroceryTracker::DisplayAllItems() {
	cout << endl;
	cout << "---------- All Items ----------" << endl;
	cout << endl;
	for (auto i = m_GroceryItem.begin(); i != m_GroceryItem.end(); i++) {
		cout << i->first << " " << i->second << endl;
	}
	cout << "-------------------------------" << endl;
	cout << endl;
}

// Display a histogram of all items
void GroceryTracker::DisplayHistogram() {
	cout << endl;
	cout << "---------- Histogram of all items ----------" << endl;
	cout << endl;
	// nested for loop to search the map
	// outter loop searches for the first items name
	for (auto i = m_GroceryItem.begin(); i != m_GroceryItem.end(); i++) {
		cout << i->first << " ";
		// Inner loop searches the quantity associated
		// and prints the * character that number of times
		for (auto j = 0; j < i->second; j++) {
			cout << "*";
		}
		cout << endl;
	}
	cout << "--------------------------------------------" << endl;
	cout << endl;
}